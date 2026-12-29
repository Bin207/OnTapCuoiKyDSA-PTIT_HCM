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
const int maxn = 5e3 + 10;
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

string s;
int q, n;

ll pw[maxn], hl[maxn], hr[maxn], f[maxn][maxn];

ll gl(int l, int r){
    return (hl[r] - hl[l - 1] * pw[r - l + 1] + MOD * MOD) % MOD;
}

ll gr(int l, int r){
    return (hr[l] - hr[r + 1] * pw[r - l + 1] + MOD * MOD) % MOD;
}

bool check(int l, int r){
    return (gl(l, r) == gr(l, r));
}

void sol(){
    cin >> s >> q;
    n = s.size(); s = ' ' + s;
    pw[0] = 1;
    foru(i, 1, n){
        pw[i] = (pw[i - 1] * base) % MOD;
    }
    foru(i, 1, n){
        hl[i] = (hl[i - 1] * base + s[i] - 'a' + 1) % MOD;
    }
    ford(i, n, 1){
        hr[i] = (hr[i + 1] * base + s[i] - 'a' + 1) % MOD;
    }
    ford(l, n, 1){
        foru(r, l, n){
            f[l][r] = f[l + 1][r] + f[l][r - 1] - f[l + 1][r - 1] + check(l, r);
        }
    }
    while (q--){
        int l, r;
        cin >> l >> r;
        cout << f[l][r] << "\n";
    }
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
