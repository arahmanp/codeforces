#include <bits/stdc++.h>
using namespace std;

int f(string s) {
    int n_range = 1;

    int len = s.size();
    for(int i = 0; i < len - 1; i++) {
        if(s[i] != s[i + 1]) {
            n_range++;
        }
    }

    return n_range;
}

bool has_single_unique_chr(string s) {
    int len = s.size();

    for(int i = 1; i < len - 1; i++) {
        if(s[i] != s[i - 1] && s[i] != s[i + 1]) return true;
    }

    return false;
}

bool has_single_separator(string s) {
    int len = s.size();

    for(int i = 0; i < len - 2; i++) {
        if(s[i] == s[i + 2] && s[i] != s[i + 1]) return true;
    }

    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int f_val = f(s);

        if(has_single_separator(s)) f_val -= 2;
        else if(has_single_unique_chr(s)) f_val -= 1;

        cout << f_val << '\n';
    }

    return 0;
}
