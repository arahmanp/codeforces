#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        int ans;
        cin >> ans;

        for(int i = 1; i < n; i++) {
            int x;
            cin >> x;
            ans &= x;
        }

        cout << ans << '\n';
    }
}
