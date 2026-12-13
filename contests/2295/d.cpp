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
        string s;
        cin >> n >> s;

        ll ans = 0;

        int cnt_point = 1;
        char curr_dir = s[0];
        for(int i = 1; i < n; i++) {
            if(curr_dir == s[i]) {
                cnt_point++;
                continue;
            }

            if((curr_dir == 'L' && s[i] == 'R') || 
                    (curr_dir == 'R' && s[i] == 'L') || 
                    (curr_dir == 'U' && s[i] == 'D') || 
                    (curr_dir == 'D' && s[i] == 'U')) {
                ans += cnt_point;
                cnt_point++;
                curr_dir = s[i];
            } else {
                cnt_point = 1;
                curr_dir = s[i];
            }
        }

        cout << ans << '\n';
    }
}
