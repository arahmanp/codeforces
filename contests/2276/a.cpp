#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int a, b;
        cin >> a >> b;

        int ans = -1;
        for(int i = 1; i <= b; i++) {
            if(a >= b + i) {
                ans = max(ans, i);
            }
        }

        cout << ans << '\n';
    }
}
