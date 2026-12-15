#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        vector<int> idx;
        idx.reserve(n);

        int idx_neg = -1;

        for(int i = 0; i < n - 1; i++) {
            if(a[i] < 0) idx_neg = i;
            if(a[i] > 0 && a[i + 1] < 0) {
                idx.push_back(i + 1);
                if(idx_neg != -1) idx.push_back(idx_neg + 1);
            }
        }

        if(a.back() > 0) {
            idx.push_back(n);
            if(idx_neg != -1) idx.push_back(idx_neg + 1);
        }

        cout << idx.size() << '\n';
        for(auto el : idx) cout << el << ' ';

        cout << '\n';
    }
}
