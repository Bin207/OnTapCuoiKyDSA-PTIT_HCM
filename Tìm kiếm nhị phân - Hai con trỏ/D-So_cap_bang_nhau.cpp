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

int n, m, a[maxn], b[maxn];
ll cnt;

int tknpl(int x){
    int l = 1, r = n;
    while (l <= r){
        int mid = (l + r) >> 1;
        if (a[mid] >= x){
            r = mid - 1;
        } else l = mid + 1;
    }
    return r + 1;
}

int tknpr(int x){
    int l = 1, r = n;
    while (l <= r){
        int mid = (l + r) >> 1;
        if (a[mid] > x){
            r = mid - 1;
        } else l = mid + 1;
    }
    return l - 1;
}

void sol(){
    cin >> n >> m;
    foru(i, 1, n){
        cin >> a[i];
    }
    foru(i, 1, m){
        cin >> b[i];
        cnt += 1ll * (tknpr(b[i]) - tknpl(b[i]) + 1);
    }
    cout << cnt;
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
