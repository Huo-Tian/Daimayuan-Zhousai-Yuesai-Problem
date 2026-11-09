#include <bits/stdc++.h>
using namespace std;

char c;
char s[4][21];

inline void prt(int x, int y) {
    for(int i = max(1, x - 1); i <= min(x + 1, 3); i ++) {
        for(int j = max(1, y - 1); j <= min(y + 1, 10); j ++) {
            if(s[i][j] != c && s[i][j] >= 'a' && s[i][j] <= 'z') {
                cout << s[i][j];
            }
        }
    }
    return;
}

int main() {
    strcpy(s[1], " qwertyuiop");
    strcpy(s[2], " asdfghjkl");
    strcpy(s[3], " zxcvbnm");
    //for(int i = 1; i <= 26; i ++) {
        cin >> c;
        for(int i = 1; i <= 3; i ++) {
            for(int j = 1; j <= 10; j ++) {
                if(s[i][j] == c) {
                    prt(i, j);
                }
            }
        }
    //     cout << endl;
    // }
}