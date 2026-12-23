#include <bits/stdc++.h>
using namespace std;

static const int MOD = 1e9 + 7;
long long modPow(long long a , long long b) {
    long long ans = 1;
    while(b > 0) {
        if(b % 2 == 1) ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        b = b / 2;
    }
    return ans;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        long long a , b , c;
        cin >> a >> b >> c;
        int res = modPow(b , c);
        int finalRes = modPow(a , res);
        cout << finalRes << endl;
    }
    return 0;
}