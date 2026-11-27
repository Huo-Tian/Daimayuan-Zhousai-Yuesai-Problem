#include <bits/stdc++.h>
using namespace std;

int n, k, x;
int a[200100];

int main() {
    cin >> n >> k >> x;
    int f1_n = n;
    int ans = 0;
    for(int i = 1; i <= n; i ++) {
        cin >> a[i];
        if(a[i] < x) {
            f1_n --;
            ans += a[i];
            a[i] = -1;
        }
    }
    sort(a + 1, a + n + 1, less<int>());
    n = f1_n;
    for(int i = 1; i <= n - k; i ++) {
        ans += a[i];
        a[i] = -1;
    }
    for(int i = n - k + 1; i <= n; i ++) {
        ans += (a[i] - x);
    }
    cout << ans << endl;
}