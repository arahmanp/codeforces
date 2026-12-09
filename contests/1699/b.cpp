#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n, m;
        cin >> n >> m;

        ull x = 0;
        x |= (1LL << (m - 1));

        for(int i = 2; i <= m; i++) {
            if(i % 4 == 0 || (i - 1) % 4 == 0) {
                x |= (1LL << (m - i));
            }
        }

        for(int i = 1; i <= n; i++) {
            for(int j = m - 1; j >= 0; j--) {
                ull d = (x & (1LL << j));
                cout << (d == 0 ? 0 : 1) << ' ';
            }

            cout << '\n';

            if(i % 2 != 0) x = ~x;
        }
    }
}
