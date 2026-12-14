#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        char c;
        string s;
        
        cin >> n >> c >> s;

        int ans = 0;

        for(int i = 0; i < n / 2; i++) {
            if(s[i] != s[n - i - 1]) {
                if(s[i] != c) ans++;
                if(s[n - i - 1] != c) ans++;
            }
        }

        cout << ans << '\n';
    }
}
