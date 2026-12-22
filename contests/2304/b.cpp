#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        if(s.back() == 'L') {
            cout << -1 << '\n';
            continue;
        }

        int len = s.size();

        ll ans = 1;
        for(int i = len - 1; i >= 0; i--) {
            if(s[i] == 'S') ans = 2 * ans + 1;
            else ans++;
        }

        cout << ans << '\n';
    }
}
