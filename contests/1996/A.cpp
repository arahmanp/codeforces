#include <algorithm>
#include <ios>
#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while(t--) {
        int n;
        std::cin >> n;

        int ans = 1e9;

        for(int x = 0; x <= n / 2; x++) {
            int p = n - 2 * x;

            if(p % 4 == 0) ans = std::min(ans, x + (p / 4));
        }

        std::cout << ans << '\n';
    }

    return 0;
}