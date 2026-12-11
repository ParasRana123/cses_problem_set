#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    int cnt = 1 , maxi = 1;
    for(int i = 1 ; i < n ; i++) {
        if(s[i] == s[i - 1]) {
            cnt++;
            maxi = max(maxi , cnt);
        } else {
            cnt = 1;
        }
    }
    cout << maxi << endl;
    return 0;
}