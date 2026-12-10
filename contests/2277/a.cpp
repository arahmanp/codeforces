#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), freq(n + 1, 0);
        vector<bool> proceed(n + 1, false);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            freq[a[i]]++;
        }

        for(int i = 1; i <= n; i++) {
            freq[i] += freq[i - 1];
            freq[i - 1]--;
        }

        sort(a.begin(), a.end());

        int ans = 0;
        int g = 0;
        for(auto el : a) {
            if(proceed[el]) continue;
            
            proceed[el] = true;

            if(el != g || freq[el] < (g + 1) * k - 1) break;
            else {
                ans++;
                g++;
            }
        }

        cout << ans << '\n';
    }
}
