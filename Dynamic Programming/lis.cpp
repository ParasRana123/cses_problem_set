#include <bits/stdc++.h>
using namespace std;

long long f(int ind , int prevInd , vector<int> &arr , vector<vector<long long>> &dp) {
    int n = arr.size();
    if(ind == n) return 0;
    if(dp[ind][prevInd + 1] != -1) return dp[ind][prevInd + 1];
    long long notTake = f(ind + 1 , prevInd , arr , dp);
    long long take = 0;
    if(prevInd == -1 || arr[ind] > arr[prevInd]) {
        take = 1 + f(ind + 1 , ind , arr , dp);
    }
    return dp[ind][prevInd + 1] = max(take , notTake);
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    vector<vector<long long>> dp(n , vector<long long>(n + 1 , -1));
    long long ans = f(0 , -1 , arr , dp);
    cout << ans << endl;
    return 0;
}