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
const int maxn = 1e6 + 10;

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

map<int, unsigned long long> f;

unsigned long long fibo(int n){
    if (f[n]) return f[n];
    int k = n >> 1;
    if (n & 1) return f[n] = (fibo(k) * fibo(k + 1) + fibo(k) * fibo(k - 1));
    else return f[n] = (fibo(k) * fibo(k) + fibo(k - 1) * fibo(k - 1));
}

int n, dp[maxn];

// dp[i] += dp[i - x] x = {1 -> 6}

void sol(){
    cin >> n;
    dp[0] = 1;
    foru(i, 1, n){
        foru(j, 1, 6){
            if (i >= j) dp[i] = (dp[i] % MOD + dp[i - j] % MOD) % MOD;
        }
    }
    cout << dp[n];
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
