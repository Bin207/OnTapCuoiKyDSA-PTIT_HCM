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

int n, x, y, z, d1, d2, kq;
vector<pair<int, int>> a;

void sol(){
    cin >> n >> x >> y >> z;
    foru(i, 1, n){
        int s, e; cin >> s >> e;
        a.push_back({s, 0});
        a.push_back({e, 1});
    }
    sort(all(a));
    for (auto [s, t] : a){
        //cout << s << " " << t << ": ";
        if (!t){
            d1++;
            //cout << d1 << ", " << kq;
        } else {
            d1--; d2++;
            //cout << d1 << ", " << d2 << ": " << kq << " " << d1 * y + d2 * x + (n - d1 - d2) * z;
        }
        kq = max(kq, d1 * y + d2 * z + (n - d1 - d2) * x);
        //cout << "\n";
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
