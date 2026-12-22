// #include <bits/stdc++.h>
// using namespace std;

// static const int MOD = 1e9 + 7;
// int f(int ind , int prev , vector<int> &arr , int m , vector<vector<int>> &dp) {
//     int n = arr.size();
//     if(ind == n) return 1;
//     if(dp[ind][prev] != -1) return dp[ind][prev];
//     int ans = 0;
//     if(arr[ind] != 0) {
//         if(abs(arr[ind] - prev) <= 1) {
//             ans = f(ind + 1 , arr[ind] , arr , m , dp);
//         }
//     } else {
//         for(int val = 1 ; val <= m ; val++) {
//             if(abs(val - prev) <= 1) {
//                 ans = (ans + f(ind + 1 , val , arr , m , dp)) % MOD;
//             }
//         }
//     }
//     return dp[ind][prev] = ans;
// }

// int main() {
//     int n , m;
//     cin >> n >> m;
//     vector<int> arr(n);
//     for(int i = 0 ; i < n ; i++) {
//         cin >> arr[i];
//     }
//     vector<vector<int>> dp(n , vector<int>(m + 1 , -1));
//     int ans = 0;
//     if(arr[0] != 0) {
//         ans = f(1 , arr[0] , arr , m , dp);
//     } else {
//         for(int val = 1 ; val <= m ; val++) {
//             ans = (ans + f(1 , val , arr , m , dp)) % MOD;
//         }
//     }
//     cout << ans << endl;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

static const int MOD = 1e9 + 7;
int f(int ind , int prev , vector<int> &arr , int m , vector<vector<int>> &dp) {
    int n = arr.size();
    if(ind == n) return 1;
    if(dp[ind][prev] != -1) return dp[ind][prev];
    int low = max(1 , prev - 1);
    int high = min(m , prev + 1);
    long long ans = 0;
    if(arr[ind] != 0) {
        if(arr[ind] >= low && arr[ind] <= high) {
            ans = f(ind + 1 , arr[ind] , arr , m , dp);
        }
    } else {
        for(int val = low ; val <= high ; val++) {
            if(abs(val - prev) <= 1) {
                ans = (ans + f(ind + 1 , val , arr , m , dp)) % MOD;
            }
        }
    }
    return dp[ind][prev] = ans;
}

int main() {
    int n , m;
    cin >> n >> m;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    vector<vector<int>> dp(n , vector<int>(m + 1 , -1));
    int ans = 0;
    if(arr[0] != 0) {
        ans = f(1 , arr[0] , arr , m , dp);
    } else {
        for(int val = 1 ; val <= m ; val++) {
            ans = (ans + f(1 , val , arr , m , dp)) % MOD;
        }
    }
    cout << ans << endl;
    return 0;
}