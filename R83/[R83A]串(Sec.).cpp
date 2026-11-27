#include <bits/stdc++.h>
using namespace std;

char s[20010];
int n;
int t[27];

int main() {
    cin >> n;
    scanf("%s", s + 1);
    memset(t, -1, sizeof(t));
    for(int i = n; i >= 1; i --) {
        t[(int)(s[i] - 'a' + 1)] = (t[(int)(s[i] - 'a' + 1)] == -1 ? i : t[(int)(s[i] - 'a' + 1)]);
    }
    for(int i = 1; i <= 26; i ++) {
        cout << t[i] << " ";
    }
}