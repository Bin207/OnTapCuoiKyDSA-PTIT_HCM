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

int n, x[maxn], y[maxn];
pair<int, int> m;
ll kq;

void sol(){
    cin >> n;
    foru(i, 1, n){
        cin >> x[i] >> y[i];
    }
    sort(x + 1, x + n + 1); sort(y + 1, y + n + 1);
    if (n & 1){
        m = {x[(n - 1) / 2 + 1], y[(n - 1) / 2 + 1]};
    } else {
        m = {(x[n >> 1] + x[(n >> 1) + 1]) >> 1, (y[n >> 1] + y[(n >> 1) + 1]) >> 1};
    }
    //cout << m.first << "  " << m.second << "\n";
    foru(i, 1, n){
        kq += 1ll * abs(m.first - x[i]) + 1ll * abs(m.second - y[i]);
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
