#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int x, n;
    cin >> x >> n;
    set<int> pos;
    multiset<int> dist;
    pos.insert(0);
    pos.insert(x);
    dist.insert(x);
    for(int i = 0; i < n; i++) {
        int p;
        cin >> p;
        auto it = pos.lower_bound(p);
        int right = *it;
        int left = *prev(it);
        auto old = dist.find(right - left);
        dist.erase(old);
        dist.insert(p - left);
        dist.insert(right - p);
        pos.insert(p);
        cout << *dist.rbegin() << " ";
    }
    return 0;
}