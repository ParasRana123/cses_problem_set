#include <iostream>
#include <vector>
using namespace std;
#define ll long long

int main() {
    ll n;
    cin >> n;
    ll total_sum = n * (n + 1) / 2;
    if (total_sum % 2 != 0) {
        cout << "NO" << endl;
        return 0;
    }
    cout << "YES" << endl;
    ll target = total_sum / 2;
    vector<ll> set1, set2;

    for (ll i = n; i >= 1; i--) {
        if (i <= target) {
            set1.push_back(i);
            target -= i;
        } else {
            set2.push_back(i);
        }
    }
    cout << (ll)set1.size() << endl;
    for (ll x : set1) {
        cout << x << " ";
    }
    cout << endl;
    cout << (ll)set2.size() << endl;
    for (ll x : set2) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}