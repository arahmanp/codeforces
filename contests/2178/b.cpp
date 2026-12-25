#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        string r;
        cin >> r;

        int ans = 0;

        if(r.front() == 'u') {
            r.front() = 's';
            ans++;
        }

        if(r.back() == 'u') {
            r.back() = 's';
            ans++;
        }

        for(int i = 1; i < (int)r.size() - 1; i++) {
            if(r[i] == 'u' && r[i + 1] != 's') {
                r[i + 1] = 's';
                ans++;
            }
        }

        cout << ans << '\n';
    }
}
