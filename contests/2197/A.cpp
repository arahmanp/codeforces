#include <ios>
#include <iostream>

using ll = long long;

ll digit_sum(ll x) {
    ll res = 0;

    while(x > 0) {
        res += (x % 10);
        x /= 10;
    }

    return res;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while(t--) {
        ll x;
        std::cin >> x;

        ll l = 0;
        ll r = 1e9;
        ll ans = 0;

        while(l <= r) {
            ll mid = l + (r - l) / 2;

            ll val = mid - digit_sum(mid);

            if(val < x) l = mid + 1;
            else if(val > x) r = mid - 1;
            else {
                ans = 10;
                break;
            }
        }

        std::cout << ans << '\n';
    }

    return 0;
}