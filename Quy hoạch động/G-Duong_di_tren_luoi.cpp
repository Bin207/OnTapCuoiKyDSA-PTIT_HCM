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

int n;
ll dp[maxn][maxn];
char s[maxn][maxn];

void sol(){
    cin >> n;
    foru(i, 1, n){
        foru(j, 1, n){
            cin >> s[i][j];
            if (i == 1 && j == 1){
                dp[i][j] = (s[1][1] == '*' ? 0 : 1);
            }
            if (s[i][j] != '*'){
                if (i - 1 > 0) dp[i][j] = (dp[i][j] + dp[i - 1][j]) % MOD;
                if (j - 1 > 0) dp[i][j] = (dp[i][j] + dp[i][j - 1]) % MOD; 
            }
        }
    }
    cout << dp[n][n];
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
