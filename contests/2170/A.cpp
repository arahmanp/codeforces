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

        int row = 1;

        int best_score = -1;

        for(int i = 1; i <= n * n; i++) {
            int l = (i - 1 < n * row - n + 1) ? 0 : i - 1;
            int r = (i + 1 > n * row) ? 0 : i + 1;
            int u = (i - n < 1) ? 0 : i - n;
            int d = (i + n > n * n) ? 0 : i + n;
            
            int score = l + r + u + d + i;

            best_score = std::max(best_score, score);

            if(i % n == 0) row++;
        }

        std::cout << best_score << '\n';
    }

    return 0;
}