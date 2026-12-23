#include <bits/stdc++.h>
using namespace std;

int f(int ind , int total , vector<int> &arr , vector<vector<int>> &dp) {
    int n = arr.size();
    if(total == 0) return 1;
    if(ind == n) return 0;
    if(dp[ind][total] != -1) return dp[ind][total];
    int notTake = f(ind + 1 , total , arr , dp);
    int take = 0;
    if(total >= arr[ind]) {
        take = f(ind + 1 , total - arr[ind] , arr , dp);
    }
    return dp[ind][total] = (notTake || take);
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    int total = 0;
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
        total += arr[i];
    }
    vector<vector<int>> dp(n , vector<int>(total + 1 , -1));
    vector<int> ans;
    for(int i = 1 ; i <= total ; i++) {
        int res = f(0 , i , arr , dp);
        if(res) {
            ans.push_back(i);
        }
    }
    cout << ans.size() << endl;
    for(int i = 0 ; i < ans.size() ; i++) {
        cout << ans[i] << " ";
    }
    return 0;
}