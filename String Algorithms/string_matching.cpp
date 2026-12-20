#include <bits/stdc++.h>
using namespace std;

vector<int> buildLPS(string &p) {
    int m = p.size();
    vector<int> lps(m , 0);
    int len = 0 , i = 1;
    while(i < m) {
        if(p[i] == p[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if(len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

int main() {
    string s , pattern;
    cin >> s;
    cin >> pattern;
    int n = s.size() , m = pattern.size();
    vector<int> lps = buildLPS(pattern);
    int i = 0 , j = 0;
    int cnt = 0;
    while(i < n) {
        if(s[i] == pattern[j]) {
            i++;
            j++;
        }
        if(j == m) {
            cnt++;
            j = lps[j - 1];
        } else if(i < n && s[i] != pattern[j]) {
            if(j != 0) {
                j = lps[j - 1];
            }
            else {
                i++;
            }
        }
    }
    cout << cnt << endl;
    return 0;
}