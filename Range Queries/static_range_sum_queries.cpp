#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<long long> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<long long> prefix(n);
    prefix[0] = arr[0];
    for(int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }
    for(int i = 0; i < q; i++) {
        int first, second;
        cin >> first >> second;
        int first1 = first - 1, second1 = second - 1;
        if(first1 == 0) cout << prefix[second1] << '\n';
        else cout << prefix[second1] - prefix[first1 - 1] << '\n';
    }
    return 0;
}