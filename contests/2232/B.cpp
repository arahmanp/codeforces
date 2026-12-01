#include <ios>
#include <iostream>
#include <vector>

using ll = long long;

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while(t--) {
        int n;
        std::cin >> n;

        std::vector<ll> a(n);
        for(int i = 0; i < n; i++) std::cin >> a[i];

        ll h = a[0];
        ll r = 0;

        std::cout << h << ' ';

        for(int i = 1; i < n; i++) {
            ll cur_h = a[i] + r;

            if(h < cur_h) {
                r = cur_h - h;
            } else if(h == cur_h) {
                r = 0;
            } else {
                ll lo = cur_h;
                ll hi = h;
                ll new_h;
                ll new_r;

                while(lo <= hi) {
                    ll mid = lo + (hi - lo) / 2;

                    ll x = (h - mid) * i;

                    if(cur_h + x >= mid) {
                        new_h = mid;
                        new_r = cur_h + x - mid;
                        lo = mid + 1;
                    } else if(cur_h + x < h) {
                        hi = mid - 1;
                    }
                }

                h = new_h;
                r = new_r;
            }

            std::cout << h << ' ';
        }

        std::cout << '\n';
    }
}