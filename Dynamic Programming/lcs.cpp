#include <bits/stdc++.h>
using namespace std;

int f(int ind1, int ind2, vector<int> &arr1 , vector<int> &arr2 , vector<vector<int>> &dp) {
    if(ind1 < 0 || ind2 < 0) return 0;
    if(dp[ind1][ind2] != -1) return dp[ind1][ind2];
    if(arr1[ind1] == arr2[ind2]) {
        return dp[ind1][ind2] = 1 + f(ind1 - 1 , ind2 - 1 , arr1 , arr2 , dp);
    }
    return dp[ind1][ind2] = max(f(ind1 - 1 , ind2 , arr1 , arr2 , dp) , f(ind1 , ind2 - 1 , arr1 , arr2 , dp));
}

int main() {
    int n , m;
    cin >> n >> m;
    vector<int> arr1(n) , arr2(m);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr1[i];
    }
    for(int i = 0 ; i < m ; i++) {
        cin >> arr2[i];
    }
    vector<vector<int>> dp(n , vector<int>(m , -1));
    int ans = f(n - 1 , m - 1 , arr1 , arr2 , dp);
    cout << ans << endl;
    int i = (n - 1) , j = (m - 1);
    vector<int> res;
    while(i >= 0 && j >= 0) {
        if(arr1[i] == arr2[j]) {
            res.push_back(arr1[i]);
            i--;
            j--;
        } else {
            int up = (i > 0) ? dp[i-1][j] : 0;
            int left = (j > 0) ? dp[i][j-1] : 0;
            if(up > left) i--;
            else j--;
        }
    }
    reverse(res.begin(), res.end());
    for(int i = 0 ; i < res.size() ; i++) {
        cout << res[i] << " ";
    }
    cout << endl;
    return 0;
}