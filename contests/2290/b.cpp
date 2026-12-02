#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        string s;
        cin >> n >> s;

        char color[] = {'R', 'B'};
        int cur_color = 0;

        int ans = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] != color[cur_color]) {
                ans++;
                cur_color++;
                cur_color %= 2;
            }
            cur_color++;
            cur_color %= 2;
        }

        cout << ans << '\n';
    }

    return 0;
}
