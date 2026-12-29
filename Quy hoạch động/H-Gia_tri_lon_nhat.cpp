#include <algorithm>
#include <bits/stdc++.h>
#include <cstdio>
#include <locale>
#define in "test"
#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define foru(i, a, b) for (int i = a; i <= b; ++i)
#define ford(i, a, b) for (int i = a; i >= b; --i)

using namespace std;

const ll oo = 0x3f3f3f3f3f3f3f3f;
const ll MOD = 1e9 + 7;
const int maxn = 1e4 + 10;
const int base = 71;

void fio(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
}

void read(){
    if (fopen(in".inp", "r")){
        freopen(in".inp", "r", stdin);
        freopen(in".out", "w", stdout);
    }
}

int n, s, w[maxn], v[maxn];
ll dp[maxn];

void sol(){
    cin >> n >> s;
    foru(i, 1, n){
        cin >> w[i] >> v[i];
        ford(j, s, 0){
            if (j >= w[i]) dp[j] = max(dp[j - w[i]] + v[i], dp[j]);
            else dp[j] = dp[j];
        }
    }
    cout << dp[s];
}

signed main(){
    fio();
    read();
    int test = 1;
    //cin >> test;
    while (test--){
        sol();
        cout << "\n";
    }
    return 0;
}
