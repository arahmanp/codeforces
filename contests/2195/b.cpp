#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n + 1);
        for(int i = 1; i <= n; i++) cin >> a[i];

        bool is_possible = true;

        for(int i = 1; i <= n; i++) {
            if(a[i] == i) continue;

            int idx = -1;
            for(int j = 2 * i; j <= n; j *= 2) {
                if(a[j] == i) {
                    idx = j;
                    break;
                }
            }

            if(idx == -1) {
                is_possible = false;
                break;
            }

            while(idx != i) {
                swap(a[idx], a[idx / 2]);
                idx /= 2;
            }
        }

        if(n % 2 != 0 && a[n] != n) is_possible = false;

        cout << (is_possible ? "YES" : "NO") << '\n';
    }
}
