#include <ios>
#include <iostream>
#include <vector>

bool is_sorted_increasing(const std::vector<int> &v) {
    int n = v.size();

    if(n == 1) return true;

    for(int i = 0; i < n - 1; i++) {
        if(v[i] > v[i + 1]) return false;
    }

    return true;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while(t--) {
        int n;
        std::cin >> n;

        std::vector<int> a(n);
        for(int i = 0; i < n; i++) std::cin >> a[i];

        if(n == 1 || !is_sorted_increasing(a)) std::cout << 1 << '\n';
        else std::cout << n << '\n';
    }

    return 0;
}