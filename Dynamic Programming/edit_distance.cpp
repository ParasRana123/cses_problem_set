#include <bits/stdc++.h>
using namespace std;

int f(int ind1 , int ind2 , string &word1 , string &word2 , vector<vector<int>> &dp) {
    if(ind1 < 0) return ind2 + 1;
    if(ind2 < 0) return ind1 + 1;
    if(dp[ind1][ind2] != -1) return dp[ind1][ind2];
    if(word1[ind1] == word2[ind2]) {
        return dp[ind1][ind2] = f(ind1 - 1 , ind2 - 1 , word1 , word2 , dp);
    }
    int insert = 1 + f(ind1 , ind2 - 1 , word1 , word2 , dp);
    int dele = 1 + f(ind1 - 1 , ind2 , word1 , word2 , dp);
    int replace = 1 + f(ind1 - 1 , ind2 - 1 , word1 , word2 , dp);
    return dp[ind1][ind2] = min({insert , dele , replace});
}

int main() {
    string s1 , s2;
    cin >> s1;
    cin >> s2;
    int m = s1.size();
    int n = s2.size();
    vector<vector<int>> dp(m , vector<int>(n , -1));
    int ans = f(m - 1 , n - 1 , s1 , s2 , dp);
    cout << ans << endl;
    return 0;
}