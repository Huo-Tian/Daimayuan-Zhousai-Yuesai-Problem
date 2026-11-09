#include <bits/stdc++.h>
using namespace std;

int w, p, s;

int main() {
    cin >> w >> p >> s;
    for(int i = 1; i; i ++) {
        if(w + i * s <= p * i) {
            cout << i << endl;
            return 0;
        }
    }
}