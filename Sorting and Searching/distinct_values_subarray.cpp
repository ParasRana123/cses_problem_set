#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    unordered_map<int , int> mpp;
    mpp.reserve(2 * n);
    mpp.max_load_factor(0.7);
    int l = 0 , r = 0;
    long long cnt = 0;
    while(r < n) {
        mpp[arr[r]]++;
        while(mpp[arr[r]] > 1) {
            mpp[arr[l]]--;
            l++;
        }
        cnt += (r - l + 1);
        r++;
    }
    cout << cnt << endl;
    return 0;
}