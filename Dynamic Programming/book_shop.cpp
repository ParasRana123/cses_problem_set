// #include <bits/stdc++.h>
// using namespace std;

// int f(int ind , int rem , vector<int> &price , vector<int> &book , vector<vector<int>> &dp , int x) {
//     int n = price.size();
//     if(ind == n) return 0;
//     if(dp[ind][rem] != -1) return dp[ind][rem];
//     int notTake = f(ind + 1 , rem , price , book , dp , x);
//     int take = 0;
//     if(rem >= price[ind]) {
//         take = book[ind] + f(ind + 1 , rem - price[ind] , price , book , dp , x);
//     }
//     return dp[ind][rem] = max(take , notTake);
// }

// int main() {
//     int n , x;
//     cin >> n >> x;
//     vector<int> price(n) , book(n);
//     for(int i = 0 ; i < n ; i++) {
//         cin >> price[i];
//     }
//     for(int i = 0 ; i < n ; i++) {
//         cin >> book[i];
//     }
//     vector<vector<int>> dp(n , vector<int>(x + 1 , -1));
//     int ans = f(0 , x , price , book , dp , x);
//     cout << ans << endl;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> price(n), book(n);
    for(int i = 0; i < n; i++) cin >> price[i];
    for(int i = 0; i < n; i++) cin >> book[i];
    vector<int> dp(x + 1, 0);
    for(int i = 0; i < n; i++) {
        for(int j = x; j >= price[i]; j--) {
            dp[j] = max(dp[j], book[i] + dp[j - price[i]]);
        }
    }
    cout << dp[x] << endl;
    return 0;
}