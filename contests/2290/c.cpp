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

        vector<int> h(n), final_arr(n);
        for(int i = 0; i < n; i++) cin >> h[i];

        sort(h.begin(), h.end());

        int l, r;
        if(n % 2 != 0) {
            l = r = (n - 1) / 2;
        } else {
            l = n / 2 - 1;
            r = n / 2;
        }

        for(int i = n - 1; i >= 0; i--) {
            if(i == n - 1 && l == r) {
                final_arr[l] = h[i];
                r++;
                l--;
                continue;
            }
            if(i % 2 == 0) {
                final_arr[r] = h[i];
                r++;
            } else {
                final_arr[l] = h[i];
                l--;
            }
        }

        set<int> visible;

        visible.insert(0);
        visible.insert(n - 1);

        int last = final_arr[0];

        for(int i = 1; i < n; i++) {
            if(final_arr[i] > last) {
                visible.insert(i);
                last = final_arr[i];
            }
        }

        last = final_arr[n - 1];

        for(int i = n - 2; i >= 0; i--) {
            if(final_arr[i] > last) {
                visible.insert(i);
                last = final_arr[i];
            }
        }

        cout << visible.size() << '\n';
        for(auto el : final_arr) cout << el << ' ';

        cout << '\n';
    }

    return 0;
}
