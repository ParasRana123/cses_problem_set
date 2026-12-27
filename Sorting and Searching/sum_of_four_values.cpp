#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;
    vector<pair<long long, int>> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i].first;
        arr[i].second = (i + 1);
    }
    sort(arr.begin(), arr.end());
    vector<int> v;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            int k = (j + 1);
            int a = (n - 1);
            while(k < a) {
                long long sum = arr[i].first + arr[j].first + arr[k].first + arr[a].first;
                if(sum < x) k++;
                else if(sum > x) a--;
                else {
                    v.push_back(arr[i].second);
                    v.push_back(arr[j].second);
                    v.push_back(arr[k].second);
                    v.push_back(arr[a].second);
                    break;
                }
            }
            if(!v.empty()) break;
        }
        if(!v.empty()) break;
    }
    if(v.empty()) cout << "IMPOSSIBLE" << endl;
    else {
        for(int i = 0; i < v.size(); i++) {
            cout << v[i] << " ";
        }
        cout << endl;
    }
    return 0;
}