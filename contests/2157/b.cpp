#include <bits/stdc++.h>
using namespace std;

#define nl '\n'

void solve() {
    int n, x, y;
    string s;
    cin >> n >> x >> y >> s;

    int a = 0, b = 0;
    for(auto c : s) {
        if(c == '4') a++;
        else b++;
    }

    x = abs(x);
    y = abs(y);

    if(a + 2 * b < x + y) cout << "NO" << nl;
    else if(a + b < max(x, y)) cout << "NO" << nl;
    else cout << "YES" << nl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        solve();
    }
}
