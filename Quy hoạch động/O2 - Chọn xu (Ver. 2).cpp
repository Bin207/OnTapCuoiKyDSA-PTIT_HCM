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
#define ford(i, a, b) for (int i = a; i >= ; --i)

using namespace std;

const ll oo = 0x3f3f3f3f3f3f3f3f;
const ll MOD = 1e9 + 7;
const int maxn = 1e2 + 10;
const int maxm = 1e6 + 10;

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

int n, s, a[maxn];
ll dp[maxm];

void sol(){
    cin >> n >> s;
    foru(i, 1, n){
        cin >> a[i];
    }
    dp[0] = 1;
    foru(i, 1, n){
        foru(j, 0, s){
            if (j >= a[i]) dp[j] = (dp[j] + dp[j - a[i]]) % MOD;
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
