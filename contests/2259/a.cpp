#include <bits/stdc++.h>
using namespace std;

bool has_not_his_field(const string &farm) {
    for(auto field : farm) {
        if(field == '0') return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int ans = 0;

        for(int i = 0; i < n; i += k) {
            string farm = s.substr(i, k);
            if(!has_not_his_field(farm)) ans++;
        }

        cout << ans << '\n';
    }
}
