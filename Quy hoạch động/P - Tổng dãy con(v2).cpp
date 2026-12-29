// OwO mãi simp tnqa >~< UwU
//#pragma GCC target ("avx2")
//#pragma GCC optimize("Ofast,fast-math,unroll-loops")
#include <bits/stdc++.h>
//#include <ctime>
//#include <random>
#define f first
#define s second
#define ll long long
//#define ul unsigned long long
#define pb push_back
#define rep(i, a, b) for (int i = a; i <= b; ++i)
#define repp(i, a, b) for (int i = a; i >= b; --i)
#define TEST "TEST"

const ll maxn = 3e3 + 2;
//const ll oo = 1e18;
const ll oo = 0x3f3f3f3f3f3f3f3f;
//const ll mod[] = {(ll) 1e9 + 7, (ll)1e9 + 2277, (ll)1e9 + 5277, (ll)1e9 + 8277, (ll)1e9+ 9277};
const ll MOD = 1e9 + 7;
//const int LOG = 30;
//const ll base = 71;
const double EPS = 1e-9;

using namespace std;

inline int readInt(){char c;while(c=getchar(),c!='-'&&(c<'0'||c>'9'));bool sign=(c=='-');if(sign)c=getchar();int n=c-'0';while(c=getchar(),c>='0'&&c<='9')n=10*n+c-'0';return(!sign)?n:-n;}
inline ll readLong(){char c;while(c=getchar(),c!='-'&&(c<'0'||c>'9'));bool sign=(c=='-');if(sign)c=getchar();ll  n=c-'0';while(c=getchar(),c>='0'&&c<='9')n=10*n+c-'0';return(!sign)?n:-n;}
//inline ul readUL(){char c;while(c=getchar(),c!='-'&&(c<'0'||c>'9'));bool sign=(c=='-');if(sign)c=getchar();ll  n=c-'0';while(c=getchar(),c>='0'&&c<='9')n=10*n+c-'0';return(!sign)?n:-n;}
inline string readString() {char c;while(c=getchar(),c==' '||c=='\n'||c=='\t');string s({c});while(c=getchar(),c!=EOF&&c!=' '&&c!='\n'&&c!='\t')s+=c;return s;}

int n, a[101], sum, Min = INT_MAX, cnt;
bitset <100001> dp;

void sol(){
    n = readInt(); dp[0] = 1;
    rep(i, 1, n) {
        a[i] = readInt();
        sum += a[i];
        Min = min(Min, a[i]);
        dp |= dp << a[i];
    }
    rep(i, Min, sum) cnt += dp[i];
    cout << cnt << "\n";
    rep(i, Min, sum) if (dp[i]) cout << i << " ";
}

signed main(){
    //mt19937_64 rng(time(nullptr));
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    if (fopen(TEST".INP","r")){
        freopen(TEST".INP","r",stdin);
        freopen(TEST".OUT","w",stdout);
    }
    int t;t = 1;
    while (t--){
        sol();
        cout << "\n";
    }
    return 0;
}
