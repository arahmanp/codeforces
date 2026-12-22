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

        int max_el = -1;
        for(auto el : a) max_el = max(max_el, el);

        int ans;
        if(a[0] == max_el || a[n - 1] == max_el) ans = max_el - 1;
        else ans = max_el - 2;

        cout << ans << '\n';
    }
}
