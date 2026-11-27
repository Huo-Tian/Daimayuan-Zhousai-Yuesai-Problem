#include <bits/stdc++.h>
using namespace std;

int n, k;
int ans = 0;

int main() {
    cin >> n >> k;
    if((1 + n) * n / 2 < k) {
        cout << 0 << endl;
        return 0;
    }
    for(int i = 1; i <= n; i ++) {
        if(i * (i + 1) / 2 <= k && (i + 1) * (i + 2) / 2 > k) {
            //if(i * (i + 1) / 2 == k)
            ans += i;
        }
    }
    cout << ans << endl;
}