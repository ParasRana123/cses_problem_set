#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> lps(n , 0);
    int len = 0 , i = 1;
    while(i < n) {
        if(s[i] == s[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if(len != 0) len = lps[len - 1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
    vector<int> ans;
    int border = lps[n - 1];
    while(border > 0) {
        ans.push_back(border);
        border = lps[border - 1];
    }
    reverse(ans.begin() , ans.end());
    for(int i = 0 ; i < ans.size() ; i++) {
        cout << ans[i] << " ";
    }
    return 0;
}