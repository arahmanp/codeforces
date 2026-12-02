#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int a, b, c;
        cin >> a >> b >> c;

        if(a == b && b == c && c == a) {
            cout << "NO\n";
            continue;
        }

        int sum = a + b + c;

        if(sum % 3 != 0) {
            cout << "NO\n";
            continue;
        }

        int avg = sum / 3;

        if(avg != b) {
            cout << "NO\n";
            continue;
        }

        if(b - a != 1 || c - b != 1) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
    }

    return 0;
}
