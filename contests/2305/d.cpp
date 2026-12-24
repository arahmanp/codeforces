
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    set<ll> used;
    ll moves = 0;

    for(auto &x : a) {
        while(used.count(x)) {
            ll p = x & -x;
            x += p;
            moves++;
        }

        used.insert(x);
    }

    cout << moves << '\n';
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
