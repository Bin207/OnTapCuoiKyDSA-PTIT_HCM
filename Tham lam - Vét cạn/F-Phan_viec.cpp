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
const int maxn = 5e5 + 10;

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

int n, sum;
multiset<int> a;

void sol(){
    cin >> n;
    foru(i, 1, 2 * n){
        int x, y;
        cin >> x >> y;
        sum += x;
        // sum = sum + y - x;
        a.insert(y - x);
    }
    for (auto [i, cnt] = pair{a.begin(), 0}; i != a.end() && cnt < n; ++i, ++cnt){
        //cout << sum << " " << *i << "\n";
        sum += *i;
    }
    cout << sum;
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
