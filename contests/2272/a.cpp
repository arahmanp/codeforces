#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        vector<int> copy_a = a;

        sort(a.begin(), a.begin() + n - k + 1);

        int mex = 0;
        for(int i = 0; i < n - k + 1; i++) {
            if(a[i] == mex) mex++;
            else break;
        }

        if(mex == n - k + 1) {
            cout << -1 << '\n';
            continue;
        }

        int x = -1, y = -1;
        for(int i = n - k + 1; i < n; i++) {
            if(a[i] == mex) {
                y = i + 1;
                break;
            }
        }

        for(int i = 0; i < n - k + 1; i++) {
            if(copy_a[i] >= n - k + 1) {
                x = i + 1;
                break;
            }
        }

        cout << x << ' ' << y << '\n';
    }
}
