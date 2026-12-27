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

// pre[i] - pre[j - 1] >= s
// pre[j - 1] <= pre[i] - s

int n, a[maxn], ds = INT_MAX;
ll s, sum[maxn], Max = -oo;
vector<int> pos;

int tknp(ll x){
    int l = 1, r = pos.size();
    while (l <= r){
        int mid = (l + r) >> 1;
        if (sum[pos[mid - 1]] > x){
            r = mid - 1;
        } else l = mid + 1;
    }
    return l - 2;
}

void sol(){
    cin >> n >> s;
    foru(i, 1, n){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    foru(i, 1, n){
        if (sum[i] > Max){
            Max = sum[i];
            pos.pb(i);
        }
        if (sum[i] >= s){
            ds = min(ds, i); //continue;
        }
        int vtri = tknp(sum[i] - s);
        if (vtri >= pos.size()) continue;
        //cout << i << " " << sum[i] << " " << sum[i] - s << " " << pos[vtri] << " " << sum[pos[vtri]] << "\n";
        ds = min(ds, i - pos[vtri]);
    }
    cout << (ds == INT_MAX ? -1 : ds);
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
