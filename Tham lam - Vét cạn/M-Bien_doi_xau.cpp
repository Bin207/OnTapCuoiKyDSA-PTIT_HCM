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

int n;
vector<int> pos;
string s;

void sol(){
    cin >> n >> s;
    while (true){
        string tmp = ""; bool kt = 0;
        foru(i, 0, s.size() - 1){
            if (s[i] == 'B'){
                if (i + 1 < n){
                    if (s[i + 1] == 'A'){
                        tmp += "AB";
                        i++; kt = 1;
                    }
                    else if (s[i + 1] == 'B'){
                        tmp += 'A';
                        i++; kt = 1;
                    } else tmp += s[i];
                } else tmp += s[i];
            } else tmp += s[i];
        }
        s = tmp;
        if (!kt) break;
    }
    cout << s;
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
