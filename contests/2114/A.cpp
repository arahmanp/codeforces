#include <cmath>
#include <ios>
#include <iostream>
#include <string>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while(t--) {
        std::string s;
        std::cin >> s;

        int year = std::stoi(s);

        int year_sqrt = round(sqrt((double)year));

        if(year_sqrt * year_sqrt != year) {
            std::cout << -1 << '\n';
            continue;
        }

        std::cout << 0 <<  ' ' << year_sqrt << '\n';
    }
}