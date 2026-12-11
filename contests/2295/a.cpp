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

        unordered_set<int> us;
        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            us.insert(x);
        }

        if(us.contains(1)) {
            cout << 1 << '\n';
            continue;
        }

        int ans = -1;
        for(int i = 3; i <= 15; i += 3) {
            if(us.contains(i)) {
                ans = i;
                break;
            } else if(us.contains(i + 1)) {
                ans = i + 1;
                break;
            }
        }

        cout << ans << '\n';
    }
}
