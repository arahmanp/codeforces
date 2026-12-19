#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        ll x, y, k;
        cin >> x >> y >> k;

        ll ans = 0;
        ll i = 0;
        ll d = y - x;

        while(i < k && x + i <= d) {
            ans += d % (x + i);
            i++;
        }

        ans += d * (k - i);

        cout << ans << '\n';
    }
}
