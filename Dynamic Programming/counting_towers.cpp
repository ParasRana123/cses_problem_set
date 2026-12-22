#include <bits/stdc++.h>
using namespace std;

static const int MOD = 1e9 + 7;
int f(int i, int state, int n, vector<vector<int>>& dp) {
    if(i == n - 1) return 1;
    if(dp[i][state] != -1) return dp[i][state];
    long long ans = 0;
    if(state == 0) ans = (2LL * f(i + 1, 0, n, dp) + f(i + 1, 1, n, dp)) % MOD;
    else ans = (4LL * f(i + 1, 1, n, dp) + f(i + 1, 0, n, dp)) % MOD;
    return dp[i][state] = ans;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<vector<int>> dp(n, vector<int>(2, -1));
        int a = f(0, 0, n, dp);
        int b = f(0, 1, n, dp);
        cout << (a + b) % MOD << endl;
    }
    return 0;
}