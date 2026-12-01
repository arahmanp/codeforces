#include <algorithm>
#include <ios>
#include <iostream>
#include <string>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int q;
    std::cin >> q;

    while(q--) {
        std::string s, t;
        std::cin >> s >> t;

        int total_t = s.length() +  t.length();

        int r = -1;

        while(r < (int)std::min(s.length(), t.length()) - 1) {
            if(s[r + 1] == t[r + 1]) r++;
            else break;
        }

        if(r != -1) total_t -= r;

        std::cout << total_t << '\n';
    }

    return 0;
}