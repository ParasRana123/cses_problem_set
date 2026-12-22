#include <bits/stdc++.h>
using namespace std;

vector<int> getDigits(int num) {
    vector<int> v;
    while(num > 0) {
        int dig = num % 10;
        v.push_back(dig);
        num /= 10;
    }
    return v;
}

int f(int n , vector<int> &dp) {
    if(n == 0) return 0;
    if(dp[n] != -1) return dp[n];
    vector<int> digits = getDigits(n);
    int mini = INT_MAX;
    for(int i = 0 ; i < digits.size() ; i++) {
        if(digits[i] == 0) continue;
        mini = min(mini , 1 + f(n - digits[i] , dp));
    }
    return dp[n] = mini;
}

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1 , -1);
    int ans = f(n , dp);
    cout << ans << endl;
    return 0;
}