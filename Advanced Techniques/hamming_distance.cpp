// #include <bits/stdc++.h>
// using namespace std;

// int calcDist(string &s1, string &s2) {
//     int n = s1.size();
//     int cnt = 0;
//     for(int i = 0; i < n; i++) {
//         if(s1[i] != s2[i]) cnt++;
//     }
//     return cnt;
// }

// int main() {
//     int n, k;
//     cin >> n >> k;
//     vector<string> vec;
//     for(int i = 0; i < n; i++) {
//         string s;
//         cin >> s;
//         vec.push_back(s);
//     }
//     int mini = INT_MAX;
//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             int ans = calcDist(vec[i], vec[j]);
//             mini = min(mini, ans);
//         }
//     }
//     cout << mini << endl;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> vec;
    for(int i = 0; i < n; i++) {
        string s;
        cin >> s;
        vec.push_back(stoi(s, nullptr, 2));
    }
    int mini = INT_MAX;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            int xorVal = (vec[i] ^ vec[j]);
            int cnt = __builtin_popcount(xorVal);
            mini = min(mini , cnt);
        }
    }
    cout << mini << endl;
    return 0;
}