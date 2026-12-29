#include <algorithm>
#include <bits/stdc++.h>
#include <cstdio>
#include <iterator>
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
const int maxn = 1e6 + 10;
const int maxm = 1e5 + 10;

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

int n, a[maxn], dp[maxn], res;

void sol(){
    cin >> n;
    foru(i, 1, n) dp[i] = 1; res = 0;
    foru(i, 1, n){
        cin >> a[i];
        for (int j = a[i] * 2; j <= n; j += a[i]){
            dp[j] = max(dp[j], dp[a[i]] + 1);
        }
        res = max(res, dp[a[i]]);
    }
    cout << res;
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
