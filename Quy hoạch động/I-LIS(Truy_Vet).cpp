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

int n, a[maxn], idx[maxn], par[maxn];
vector<int> dct, res;

void sol(){
    cin >> n;
    foru(i, 1, n){
        cin >> a[i];
        int pos = lower_bound(all(dct), a[i]) - dct.begin();
        if (pos == dct.size()){
            dct.pb(a[i]);
        } else dct[pos] = a[i];
        idx[pos] = i;
        par[i] = pos > 0 ? idx[pos - 1] : 0;
    }
    for (int i = idx[dct.size() - 1]; i > 0; i = par[i]){
        res.pb(a[i]);
    }
    reverse(all(res));
    cout << res.size() << "\n";
    for(auto i : res) cout << i << " ";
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
