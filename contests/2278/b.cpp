#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int x, y, z;
        cin >> x >> y >> z;

        int n = max({x, y, z});
        char c;

        if(n == x) c = 'P';
        else if(n == y) c = 'R';
        else c = 'S';

        for(int i = 0; i < x + y + z; i++) cout << c;
        cout << '\n';
    }
}
