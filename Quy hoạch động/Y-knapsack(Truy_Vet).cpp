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
const int maxn = 3e3 + 10;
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
ll dp[maxn][maxn];
vector<int> res;

void sol(){
    cin >> n >> s;
    foru(i, 1, n){
        cin >> v[i] >> w[i];
    }
    foru(i, 1, n){
        foru(j, 0, s){
            if (j >= w[i]) dp[i][j] = max(dp[i - 1][j - w[i]] + v[i], dp[i - 1][j]);
            else dp[i][j] = dp[i - 1][j];
        }
    }
    int j = s;
    ford(i, n, 1){
        if (dp[i][j] != dp[i - 1][j]){
            res.pb(i);
            j -= w[i];
        }
    }
    reverse(all(res));
    cout << dp[n][s] << " " << res.size() << "\n";
    for(auto i : res) cout << i << " ";
    res.clear();
    foru(i, 0, n){
        foru(k, 0, s){
            dp[i][k] = 0;
        }
    }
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
