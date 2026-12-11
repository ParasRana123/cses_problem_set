#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> v(26, 0);
    for(int i = 0; i < s.size(); i++) {
        v[s[i] - 'A']++;
    }
    int odd = 0;
    int oddIdx = -1;
    for(int i = 0; i < v.size(); i++) {
        if(v[i] % 2 == 1) {
            odd++;
            oddIdx = i;
        }
    }
    if(odd > 1) {
        cout << "NO SOLUTION" << endl;
        return 0;
    }
    string res = "";
    for(int i = 0; i < v.size(); i++) {
        int val = v[i] / 2;
        for(int j = 0; j < val; j++) {
            res += (i + 'A');
        }
    }
    if(oddIdx != -1) {
        res += (oddIdx + 'A');
    }
    for(int i = v.size() - 1; i >= 0; i--) {
        int val = v[i] / 2;
        for(int j = 0; j < val; j++) {
            res += (i + 'A');
        }
    }
    cout << res << endl;
    return 0;
}
