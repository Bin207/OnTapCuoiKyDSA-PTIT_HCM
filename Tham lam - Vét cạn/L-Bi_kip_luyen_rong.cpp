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
const int maxn = 1e5 + 10;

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

int n, m, s[maxn], e[maxn], v[maxn];
vector<int> a;
ll pre[maxn], kq;

void sol(){
    cin >> n >> m;
    foru(i, 1, n){
        cin >> s[i] >> e[i];
        v[i] = s[i] + e[i];
        a.pb(v[i]);
    }
    sort(all(a), greater<int>());
    foru(i, 1, n){
        pre[i] = pre[i - 1] + a[i - 1];
    }
    foru(i, 1, n){
        int t = lower_bound(all(a), e[i], greater<int>()) - a.begin(),
            u = min(t - 1, m - 1);
        kq = max(kq, 1ll * m * e[i] + s[i] + (v[i] >= a[u] ? pre[u + 1] - v[i] : pre[u]) - 1ll * u * e[i]);
    }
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
