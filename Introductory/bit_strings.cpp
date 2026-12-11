#include <iostream>
using namespace std;

long long MOD = 1e9 + 7;
int main() {
    long long n;
    cin >> n;
    long long ans = 1;
    for (long long i = 0; i < n; i++) {
        ans = (ans * 2) % MOD;
    }
    cout << ans << endl;
    return 0;
}