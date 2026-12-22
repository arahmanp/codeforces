#include <bits/stdc++.h>
using namespace std;

vector<int> el;
int n, s;

void search(int i, int sum) {
    if(i == n) {
        if(sum == s) {
            for(auto x : el) cout << x << ' ';
            cout << '\n';
        }
    } else {
        int x = el.empty() ? 1 : el.back() + 1;
        for(int j = x; j <= s; j++) {
            el.push_back(j);
            search(i + 1, sum + j);
            el.pop_back();
        }
    }
}

int main() {
    cin >> n >> s;

    el.reserve(n);

    search(0, 0);
}
