#include <bits/stdc++.h>
using namespace std;

int h, w, q;
int r, c;
char s[2010][2010];
bool b[2010][2010];

bool check(int x, int y) {
    return (x >= 1 && x <= h && y >= 1 && y <= w ? true : false);
}

int main() {
    cin >> h >> w >> q;
    cin >> r >> c;
    for(int i = 1; i <= h; i ++) {
        for(int j = 1; j <= w; j ++) {
            cin >> s[i][j];
        }
    }
    b[r][c] = true;
    for(; q--; ) {
        char x;
        cin >> x;
        if(x == 'U') {
            if(s[r - 1][c] != '#' && check(r - 1, c)) {
                r --;
            }
        } else if(x == 'D') {
            if(s[r + 1][c] != '#' && check(r + 1, c)) {
                r ++;
            }
        } else if(x == 'L') {
            if(s[r][c - 1] != '#' && check(r, c - 1)) {
                c --;
            }
        } else if(x == 'R'){
            if(s[r][c + 1] != '#' && check(r, c + 1)) {
                c ++;
            }
        }
        b[r][c] = true;
    }
    int ans = 0;
    for (int i = 1; i <= h; i ++) {
        for(int j = 1; j <= w; j ++)
            ans += (b[i][j] ? 1 : 0);
    }
    cout << ans << endl;
}