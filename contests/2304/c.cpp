#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, s;
        cin >> n >> s;

        int x = (n * (n + 1)) / 2;

        if(x > s) {
            cout << -1 << '\n';
            continue;
        }

        int j = (s - x) / n;
        int sum = x + n * j;
        int d = s - sum;
        for(int i = n; i >= 1; i--) {
            int curr = j + i + (d > 0 ? 1 : 0);
            cout << curr << ' ';
            d--;
        }

        cout << '\n';
    }
}
