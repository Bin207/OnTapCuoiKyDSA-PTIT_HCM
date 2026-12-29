#include <bits/stdc++.h>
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
const int maxn = 2e5 + 10;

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

int n, q;
int cnt[maxn];

void sol(){
    cin >> n >> q;
    while(q--){
        int l, r;
        cin >> l >> r;
        cnt[l]++; cnt[r + 1]--;
    }    
    foru(i, 1, n){
        cnt[i] += cnt[i - 1];
        cout << (cnt[i] & 1) << " ";
    }
    foru(i, 1, n + 1){
        cnt[i] = 0;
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
