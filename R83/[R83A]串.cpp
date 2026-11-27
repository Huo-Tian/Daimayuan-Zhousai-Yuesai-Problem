#include <bits/stdc++.h>
using namespace std;

string s;
int n;
int t[27];

int main() {
    cin >> n >> s;
    memset(t, -1, sizeof(t));
    s = " " + s;
    for(int i = 1; i <= 26; i ++) {
        t[i] = s.find_last_of((char)(i + 'a' - 1));
        cout << t[i] << " ";
    }
}