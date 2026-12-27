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

int n, m, a[maxn], b[maxn], c[2 * maxn];
string dd;

void merge_sort(){
    int i = 1, j = 1, k = 1;
    while(i <= n && j <= m){
        if (a[i] <= b[j]){
            c[k++] = a[i++];
            dd += 'a';
        }
        else {
            c[k++] = b[j++];
            dd += 'b';
        }
    }
    while (i <= n){
        c[k++] = a[i++];
        dd += 'a';
    }
    while (j <= m){
        c[k++] = b[j++];
        dd += 'b';
    }
}

void sol(){
    cin >> n;
    foru(i, 1, n){
        cin >> a[i];
    }
    cin >> m;
    foru(i, 1, m){
        cin >> b[i];
    }
    merge_sort();
    foru(i, 1, n + m){
        cout << c[i] << " ";
    }
    cout << "\n" << dd;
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
