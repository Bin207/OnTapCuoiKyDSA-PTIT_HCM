#include <bits/stdc++.h>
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

int d[maxn];
ll sum[maxn];

void pre(){
    d[1] = 1;
    for (int i = 2; i <= maxn - 10; ++i){
        if (!d[i]){
            for (int j = i; j <= maxn - 10; j += i){
                d[j] = i;
            }
        }
        sum[i] = sum[i - 1] + d[i];
    }
}

int l, r;

void sol(){
    cin >> l >> r;
    cout << sum[r] - sum[l - 1];
}

signed main(){
    fio();
    read();
    pre();
    int test;
    cin >> test;
    while (test--){
        sol();
        cout << "\n";
    }
    return 0;
}
