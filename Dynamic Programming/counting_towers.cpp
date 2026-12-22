// #include <bits/stdc++.h>
// using namespace std;

// static const int MOD = 1e9 + 7;
// int f(int i, int state, int n, vector<vector<int>>& dp) {
//     if(i == n - 1) return 1;
//     if(dp[i][state] != -1) return dp[i][state];
//     long long ans = 0;
//     if(state == 0) ans = (2LL * f(i + 1, 0, n, dp) + f(i + 1, 1, n, dp)) % MOD;
//     else ans = (4LL * f(i + 1, 1, n, dp) + f(i + 1, 0, n, dp)) % MOD;
//     return dp[i][state] = ans;
// }

// int main() {
//     int t;
//     cin >> t;
//     while(t--) {
//         int n;
//         cin >> n;
//         vector<vector<int>> dp(n, vector<int>(2, -1));
//         int a = f(0, 0, n, dp);
//         int b = f(0, 1, n, dp);
//         cout << (a + b) % MOD << endl;
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int f(int n, int state, vector<vector<int>>& dp) {
    if(n == 1) return 1;
    if(dp[n][state] != -1) return dp[n][state];
    long long ans;
    if(state == 0) {
        ans = (2LL * f(n - 1, 0, dp) + f(n - 1, 1, dp)) % MOD;
    }
    else {
        ans = (4LL * f(n - 1, 1, dp) + f(n - 1, 0, dp)) % MOD;
    }
    return dp[n][state] = ans;
}

int main() {
    int t;
    cin >> t;
    vector<int> queries(t);
    int maxi = 0;
    for(int i = 0; i < t; i++) {
        cin >> queries[i];
        maxi = max(maxi, queries[i]);
    }
    vector<vector<int>> dp(maxi + 1, vector<int>(2, -1));
    for(int n : queries) {
        int a = f(n, 0, dp);
        int b = f(n, 1, dp);
        cout << (a + b) % MOD << '\n';
    }
    return 0;
}