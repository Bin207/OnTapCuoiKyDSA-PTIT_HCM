#include <algorithm>
#include <bits/stdc++.h>
#include <cstdio>
#include <locale>
#define in "test"
#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define foru(i, a, b) for (int i = a; i <= b; ++i)
#define ford(i, a, b) for (int i = a; i >= ; --i)

using namespace std;

const ll oo = 0x3f3f3f3f3f3f3f3f;
const ll MOD = 1e9 + 7;
const int maxn = 5e3 + 10;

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

int n, kq;
char s[maxn];
vector<int> dct;

void sol(){
    cin >> n;
    foru(i, 1, n){
        cin >> s[i];
        int pos = upper_bound(all(dct), s[i]) - dct.begin();
        if (pos == dct.size()){
            dct.pb(s[i]);
        } else dct[pos] = s[i];
        kq = max(kq, (int)dct.size());
    }
    cout << dct.size();
    dct.clear(); kq = 0;
}

signed main(){
    fio();
    read();
    int test;
    cin >> test;
    while (test--){
        sol();
        cout << "\n";
    }
    return 0;
}
