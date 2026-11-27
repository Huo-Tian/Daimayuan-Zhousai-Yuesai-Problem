#include <bits/stdc++.h>
using namespace std;

int n, m;
int a[2010][2010];
int ans = INT_MIN;

int main() {
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) {
        for(int j = 1; j <= m; j ++) {
            cin >> a[i][j];
        }
    }
    for(int i = 1; i < n; i ++) {
        for(int j = 1; j < m; j ++) {
            int p = 0;
            for(int k = i; k <= i + 1; k ++) {
                for(int l = j; l <= j + 1; l ++) {
                    if(a[k][l] == -1) {
                        p ++;
                    }
                }
            }
            if(p >= 2) {
                continue;
            }
            if(p == 0)
                ans = max(ans, max({
                a[i][j] + a[i][j + 1] + a[i + 1][j],
                a[i][j] + a[i][j + 1] + a[i + 1][j + 1],
                a[i][j] + a[i + 1][j] + a[i + 1][j + 1],
                a[i][j + 1] + a[i + 1][j] + a[i + 1][j + 1]
            }));
            else if(p == 1) {
                if(a[i][j] == -1) {
                    ans = max(ans, a[i][j + 1] + a[i + 1][j] + a[i + 1][j + 1]);
                } else if(a[i][j + 1] == -1) {
                    ans = max(ans, a[i][j] + a[i + 1][j] + a[i + 1][j + 1]);
                } else if(a[i + 1][j] == -1) {
                    ans = max(ans, a[i][j] + a[i][j + 1] + a[i + 1][j + 1]);
                } else if(a[i + 1][j + 1] == -1) {
                    ans = max(ans, a[i][j] + a[i][j + 1] + a[i + 1][j]);
                }
            }
        }
    }
    cout << (ans == INT_MIN ? -1 : ans) << endl;
}