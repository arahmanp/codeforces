#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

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

        sort(a.rbegin(), a.rend());

        ull l = 0, r = 0;

        for(auto el : a) {
            if(l <= r) l += (1ULL << el);
            else r += (1ULL << el);
        }

        cout << l * r << '\n';
    }
}
