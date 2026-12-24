#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        if(a >= l && a <= r) a = r + 1;

        for(int i = 2; i <= k; i++) {
            a += d;
            if(a >= l && a <= r) a = r + 1;
        }

        cout << a << '\n';
    }
}