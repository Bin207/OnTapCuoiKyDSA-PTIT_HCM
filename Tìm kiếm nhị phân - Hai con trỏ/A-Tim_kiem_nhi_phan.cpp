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

int n, q, a[maxn];

array<int, 3> tknp(int x){
    int l = 1, r = n;
    array<int, 3> da = {-1, -1, -1};
    while (l <= r){
        int mid = (l + r) >> 1;
        if (a[mid] >= x){
            r = mid - 1;
            if (a[mid] == x) da[0] = 1;
        } else l = mid + 1;
    }
    if (da[0] == -1) return da;
    da[1] = r + 1;
    l = 1; r = n;
    while (l <= r){
        int mid = (l + r) >> 1;
        if (a[mid] > x){
            r = mid - 1;
        } else l = mid + 1;
    }
    da[2] = l - 1;
    return da;
}

void sol(){
    cin >> n >> q;
    foru(i, 1, n){
        cin >> a[i];
    }
    while (q--){
        int t, x;
        cin >> t >> x;
        array<int, 3> da = tknp(x);
        if (t == 1 && da[t - 1] == 1) cout << "YES";
        else cout << da[t - 1];
        cout << "\n";
    }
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
