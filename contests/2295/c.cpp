#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        ll n, x;
        cin >> n >> x;

        vector<ll> a(n);
        for(ll i = 0; i < n; i++) cin >> a[i];

        string ans = "-";

        for(ll i = 1; i < n; i++) {
            if(a[i] >= a[i - 1]) {
                ans += '-';
                continue;
            }

            ll best = LLONG_MAX;
            char op = '?';

            if(a[i] + x >= a[i - 1] && a[i] + x < best) {
                best = a[i] + x;
                op = '+';
            }

            if(a[i] * x >= a[i - 1] && a[i] * x < best) {
                best = a[i] * x;
                op = '*';
            }

            if(best == LLONG_MAX) {
                ans = "-1";
                break;
            }

            a[i] = best;
            ans += op;
        }

        cout << ans << '\n';
    }
}
