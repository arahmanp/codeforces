#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, m;
        cin >> n >> m;

        vector<pair<int, string>> s(n);
        for(int i = 0; i < n; i++) {
            s[i].first = 0;
            cin >> s[i].second;
            for(auto c : s[i].second) {
                if(c == '#') s[i].first++;
            }
        }

        sort(s.rbegin(), s.rend());

        vector<bool> has_brick(m, false);
        string first_layer = s[0].second;
        for(int i = 0; i < m; i++) {
            if(first_layer[i] == '#') has_brick[i] = true;
        }

        bool possible = true;

        for(int i = 1; i < n && possible; i++) {
            string layer = s[i].second;
            for(int j = 0; j < m && possible; j++) {
                if(layer[j] == '#' && !has_brick[j]) possible = false;
                has_brick[j] = (layer[j] == '#');
            }
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }
}