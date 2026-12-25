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

int scs(ll x){
   int cnt = 0;
   while (x != 0){
       ++cnt;
       x /= 10;
   }
   return cnt;
}

int tcs(ll x){
   int sum = 0;
   while (x != 0){
       sum += x % 10;
       x /= 10;
   }
   return sum;
}

string stx(ll x){
    string kq = "";
    while (x != 0){
       kq = char(x % 10 + '0') + kq;
       x /= 10;
   }
   return kq;
}

ll n, kq;
int s, lim;
string a; 
ll f[20][2][20 * 9];

ll cal(int i, bool is, int sum){
    if (sum > s) return 0;
    if (i == lim) return sum <= s;
    ll &res = f[i][is][sum];
    if (res != -1) return res;
    res = 0;
    int limit = 9;
    if (!is){
        limit = a[i] - '0';
    }
    foru(j, 0, limit){
        res += cal(i + 1, is | (j < limit), sum + j);
    }
    return res;
}

void tt(int i, bool is, int sum, ll k){
    if (sum > s) return;
    if (i == lim) return;
    int limit = 9;
    if (!is){
        limit = a[i] - '0';
    }
    foru(j, 0, limit){
        ll cnt = cal(i + 1, is | (j < limit), sum + j);
        if (cnt < k){
            k -= cnt;
        } else{
            kq = kq * 10 + j;
            tt(i + 1, is | (j < limit), sum + j, k);
            return;
        }
    }
}

void sol(){
    cin >> n >> s;
    if (tcs(n) <= s){
        cout << 0;
        return;
    }
    a = stx(n); lim = a.size();
    memset(f, -1, sizeof f);
    ll stn = cal(0, 0, 0);
    a = "2000000000000000000"; lim = a.size();
    memset(f, -1, sizeof f);
    tt(0, 0, 0, stn + 1);
    cout << kq - n;
    kq = 0;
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
