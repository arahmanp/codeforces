#include <bits/stdc++.h>
using namespace std;

// 0 = '('
// 1 = ')'

bool is_valid(const string &s, int x) {
    stack<int> st;

    int A = x & (1 << 2);
    int B = x & (1 << 1);
    int C = x & (1 << 0);

    for(auto c : s) {
        int curr;

        if(c == 'A') curr = A;
        if(c == 'B') curr = B;
        if(c == 'C') curr = C;

        if(curr == 0) st.push(curr);
        else {
            if(st.empty()) return false;
            else st.pop();
        }
    }

    return st.empty();
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        bool is_possible = false;

        for(int i = 0; i < 8; i++) {
            if(is_valid(s, i)) {
                is_possible = true;
                break;
            }
        }

        if(is_possible) cout << "YES\n";
        else cout << "NO\n";
    }
}
