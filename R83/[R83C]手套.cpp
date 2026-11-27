#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, q;
ll opt, x, t, k;
ll a[200010][3];
ll ans = 0;

int main() {
    cin >> n >> q;
    for(; q--; ) {
        cin >> opt;
        if(opt == 1) {
            cin >> x >> t >> k;
            a[x][t] += k;
            ans -= a[x][0];
            a[x][0] = min(a[x][1], a[x][2]);
            ans += a[x][0];
        } else if(opt == 2) {
            cin >> x >> t >> k;
            a[x][t] = max(0LL, a[x][t] - k);
            ans -= a[x][0];
            a[x][0] = min(a[x][1], a[x][2]);
            ans += a[x][0];
        } else if(opt == 3) {
            cout << ans << endl;
        }
    }
} 