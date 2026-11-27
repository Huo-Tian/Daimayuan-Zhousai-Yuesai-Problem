#include <bits/stdc++.h>
using namespace std;

int n, m;
string s;

int main() {
    cin >> n >> m;
    cin >> s;
    s = " " + s;
    for(; m--; ) {
        int x;
        cin >> x;
        cout << s[x];
    }
}