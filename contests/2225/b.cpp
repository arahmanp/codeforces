#include <bits/stdc++.h>
using namespace std;

char scene[2][2] = {
    {'a', 'b'},
    {'b', 'a'}
};

int count_diff_substring(const string &s, int scn) {
    int len = s.size();
    int l = 0;
    int r = 0;
    int ans = 0;

    while(r + 1 < len) {
        if(s[l] != scene[scn][l % 2]) {
            if(s[r + 1] != scene[scn][(r + 1) % 2]) r++;
            else {
                ans++;
                l = r + 1;
                r = l;
            }
        } else {
            l++;
            r++;
        }
    }

    if(l != r) ans++;
    else {
        if(s[l] != scene[scn][l % 2]) ans++;
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        int scene1 = count_diff_substring(s, 0);
        int scene2 = count_diff_substring(s, 1);

        if(scene1 <= 1 || scene2 <= 1) cout << "YES\n";
        else cout << "NO\n";
    }
}
