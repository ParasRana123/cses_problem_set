#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , x;
    cin >> n >> x;
    vector<long long> arr(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    unordered_map<long long , int> mpp;
    mpp[0] = 1;
    long long preSum = 0 , cnt = 0;
    for(int i = 0 ; i < n ; i++) {
        preSum += arr[i];
        long long rem = (preSum - x);
        cnt += mpp[rem];
        mpp[preSum] += 1;
    }
    cout << cnt << endl;
    return 0;
}