#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for(int &el : a) cin >> el;

        sort(a.begin(), a.end());

        int max_mex = -1;
        int l = 0, r = 0;
        while(r + 1 < n) {
            if(a[r + 1] - a[r] <= 1) r++;
            else {
                max_mex = max(max_mex, a[r] - a[l] + 1);
                l = r + 1;
                r = l;
            }
        }

        max_mex = max(max_mex, a[r] - a[l] + 1);

        cout << max_mex << '\n';
    }
}
