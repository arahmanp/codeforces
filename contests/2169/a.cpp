#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, a;
        cin >> n >> a;

        vector<int> v(n), d(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
            d[i] = abs(v[i] - a);
        }

        int c1 = a - 1;
        int n_c1 = 0;
        int c2 = a + 1;
        int n_c2 = 0;

        for(int i = 0; i < n; i++) {
            if(abs(v[i] - c1) < d[i]) n_c1++;
            if(abs(v[i] - c2) < d[i]) n_c2++;
        }

        int ans = (n_c1 < n_c2) ? c2 : c1;

        cout << ans << '\n';
    }
}
