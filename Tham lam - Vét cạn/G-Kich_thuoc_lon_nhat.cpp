#include <bits/stdc++.h>
#define in "test"
#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define foru(i, a, b) for (int i = a; i <= b; ++i)
#define ford(i, a, b) for (int i = a; i >= ; --i)

using namespace std;

const ll oo = 0x3f3f3f3f3f3f3f3f;
const ll MOD = 1e6;
const int maxn = 1e3 + 10;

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

int n, k, cnt[maxn], kq;

void sol(){
    cin >> n >> k;
    foru(i, 1, n){
        int x; cin >> x;
        cnt[x % k]++;
    }
    for(int i = 1; i * 2 <= k - 1; ++i){
        kq += max(cnt[i], cnt[k - i]);
    }
    kq += min(cnt[0], 1);
    if (!(k & 1)) kq += min(cnt[k >> 1], 1);
    cout << kq;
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
