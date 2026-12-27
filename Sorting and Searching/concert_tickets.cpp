#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> ticket(n), arr(m);
    for(int i = 0; i < n; i++) {
        cin >> ticket[i];
    }
    for(int i = 0; i < m; i++) {
        cin >> arr[i];
    }
    multiset<int> st;
    for(int i = 0; i < n; i++) {
        st.insert(ticket[i]);
    }
    for(int i = 0; i < m; i++) {
        int val = arr[i];
        auto it = st.upper_bound(val);
        if(it == st.begin()) {
            cout << -1 << '\n';
        }
        else {
            it--;
            cout << *it << '\n';
            st.erase(it);
        }
    }
    return 0;
}