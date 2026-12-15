#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> p(n);
        for(int i = 0; i < n; i++) cin >> p[i];

        int ans = 0;
        for(int i = 0; i < n - 1; i++) {
            if(abs(p[i] - p[i + 1]) == gcd(p[i], p[i + 1])) ans++;
        }

        cout << ans << '\n';
    }
}
