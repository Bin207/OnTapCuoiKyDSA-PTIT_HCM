#include <bits/stdc++.h>
#include <deque>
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

int n, k, a[maxn], dd[maxn], cnt;
ll kq;
deque<int> ma, mi;

void sol(){
    cin >> n >> k;
    foru (i, 1, n){
        cin >> a[i];
    }
    int j = 1;
    foru(i, 1, n){
        while (!ma.empty() && a[ma.back()] <= a[i]) ma.pop_back();
        while (!mi.empty() && a[mi.back()] >= a[i]) mi.pop_back();
        ma.push_back(i); mi.push_back(i);
        while (a[ma.front()] - a[mi.front()] > k){
            j++;
            while (ma.front() < j) ma.pop_front();
            while (mi.front() < j) mi.pop_front(); 
        }
        kq += 1ll * (i - j + 1);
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
