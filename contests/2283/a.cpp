#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int l, r;
        cin >> l >> r;

        if(l <= 0 && r >= 0) {
            int dist_l = abs(l);
            int dist_r = abs(r);
            int remain = max(dist_l, dist_r) - min(dist_l, dist_r);
            if(remain > 1) cout << remain - 1 << '\n';
            else cout << 0 << '\n';
        } else cout << r - l << '\n';
    }
}
