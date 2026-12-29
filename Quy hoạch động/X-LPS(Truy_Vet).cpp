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

string s, le, mi, ri;
int n;
ll dp[maxn][maxn];

void sol(){
    cin >> n >> s;
    s = ' ' + s;
    ford(l, n, 1){
        dp[l][l] = 1;
        foru(r, l + 1, n){
            if (s[l] == s[r]) dp[l][r] = dp[l + 1][r - 1] + 2;
            else dp[l][r] = max(dp[l + 1][r], dp[l][r - 1]);
        }
    }
    int l = 1, r = n;
    while (l <= r){
        if (l == r){
            mi += s[l]; break;
        }
        if (s[l] == s[r]){
            le += s[l];
            ++l; --r;
        }
        else if (dp[l + 1][r] >= dp[l][r - 1]) ++l;
        else --r;
    }
    ri = le; reverse(all(ri));
    cout << le + mi + ri;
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
