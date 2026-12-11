#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<pair<int, int>> banana(n);
        for(int i = 1; i <= n; i++) {
            int p;
            cin >> p;
            banana[i - 1] = {p, i};
        }

        sort(banana.rbegin(), banana.rend());

        int curr_pos = 1;
        ll total_dist = 0;
        for(auto [p, i] : banana) {
            total_dist += (ll)abs(curr_pos - i);
            curr_pos = i;
        }

        cout << total_dist << '\n';
    }
}
