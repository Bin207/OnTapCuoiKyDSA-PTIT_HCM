#include <algorithm>
#include <bits/stdc++.h>
#include <cstdio>
#include <iterator>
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
const int maxn = 3e3 + 10;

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

string a, b, ans;
int n, m;
ll cnt[maxn][maxn];

void sol(){
    cin >> a >> b;
    n = a.size(); m = b.size();
    a = '@' + a; b = '@' + b;
    foru(i, 1, n){
        foru(j, 1, m){
            if (a[i] == b[j]) cnt[i][j] = cnt[i - 1][j - 1] + 1;
            else cnt[i][j] = max(cnt[i - 1][j], cnt[i][j - 1]);
        }
    }
    if (!cnt[n][m]){
        cout << "NO";
        return;
    }
    while (n >= 1 && m >= 1){
        if (a[n] == b[m]){
            ans += a[n]; --n; --m;
        } else {
            if (cnt[n - 1][m] > cnt[n][m - 1]) ans += a[n--];
            else ans += b[m--];
        }
    }
    while (n >= 1) ans += a[n--];
    while (m >= 1) ans += b[m--];
    reverse(all(ans));
    cout << ans;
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
