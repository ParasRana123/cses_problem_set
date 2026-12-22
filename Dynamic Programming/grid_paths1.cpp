#include <bits/stdc++.h>
using namespace std;

static const int MOD = 1e9 + 7;
int f(int i , int j , vector<vector<int>> &dp , vector<string> &grid) {
    int n = grid.size();
    if(i >= n || j >= n) return 0;
    if(grid[i][j] == '*') return 0;
    if(i == n - 1 && j == n - 1) return 1;
    if(dp[i][j] != -1) return dp[i][j];
    int right = f(i , j + 1 , dp , grid);
    int down = f(i + 1 , j , dp , grid);
    return dp[i][j] = (right + down) % MOD;
}

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> v[i];
    }
    vector<vector<int>> dp(n , vector<int>(n , -1));
    int ans = f(0 , 0 , dp , v);
    cout << ans << endl;
    return 0;
}