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

int n;
ll sum[maxn][3];

void sol(){
    cin >> n;
    foru(i, 1, n){
        int a, b, c;
        cin >> a >> b >> c;
        sum[i][0] += max(sum[i - 1][1] + a, sum[i - 1][2] + a);
        sum[i][1] += max(sum[i - 1][0] + b, sum[i - 1][2] + b);
        sum[i][2] += max(sum[i - 1][0] + c, sum[i - 1][1] + c);
    }
    cout << max({sum[n][0], sum[n][1], sum[n][2]});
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
