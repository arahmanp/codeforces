#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        if (abs(a[i] - a[i + 1]) > 1) {
            cout << -1 << '\n';
            return;
        }
    }

    int ans = 0;

    for (int i = 0; i < n; i++) {
        bool left = (i == 0 || a[i] <= a[i - 1]);
        bool right = (i == n - 1 || a[i] <= a[i + 1]);

        if (left && right) {
            ans++;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
