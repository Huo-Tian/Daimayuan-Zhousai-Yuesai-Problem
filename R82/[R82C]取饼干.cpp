#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll n;
ll k;
ll a[200010];

int main() {
    cin >> n >> k;
    for(int i = 1; i <= n; i ++) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1, greater<int>());
    ll x = 0;
    for(int i = 1; i <= n; i ++) {
        x += min(a[i], k / 2);
        k -= min(a[i], k / 2);
    }
    cout << x << endl;
}