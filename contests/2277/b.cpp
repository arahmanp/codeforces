#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        int a_min = INT_MAX;
        for(auto el : a) {
            a_min = min(a_min, el);
        }

        if(a_min < n) cout << n << '\n';
        else cout << 0 << '\n';
    }
}
