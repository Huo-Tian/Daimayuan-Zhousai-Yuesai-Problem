#include <bits/stdc++.h>
using namespace std;

int n, m, e;
vector<int> a[200100];

int main() {
    cin >> n >> m >> e;
    for(int i = 1; i <= e; i ++) {
        int u, v;
        cin >> u >> v;
        a[v].push_back(u);
    }
    for(int i = 1; i <= n; i ++) {
        for(int j = i + 1; j <= n; j ++) {
            for(int k = 1; k <= m; k ++) {
                
            } 
        }
    }
}