#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;

    int lastL = -1;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'l') lastL = i;
    }

    int cntO = 0;
    int ans = 0;

    for (int i = 0; i < n - 1; i++) {
        int costW = (s[i] != 'w');
        int costL = (lastL > i ? 0 : 1);
        int remaining = k - costW - costL;

        if (remaining >= 0) {
            int cntOther = i - cntO;
            int len = cntO + min(cntOther, remaining) + 2;
            ans = max(ans, len);
        }

        if (s[i] == 'o') cntO++;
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
}
