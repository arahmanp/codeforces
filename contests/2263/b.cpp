#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        if(k < n || k > 2 * n - 1) {
            cout << -1 << '\n';
            continue;
        }

        int cnt = 1;
        vector<vector<int>> a(n, vector<int>(n));
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                a[i][j] = cnt;
                cnt++;
            }
        }

        for(int i = 0; i < 2 * n - k; i++) {
            swap(a[0][i], a[i][i]);
        }

        for(auto row : a) {
            for(auto el : row) {
                cout << el << ' ';
            }
            cout << '\n';
        }
    }
}
