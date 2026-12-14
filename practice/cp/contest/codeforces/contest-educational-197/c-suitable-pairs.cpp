/*
Problem: C. Suitable Pairs
Contest: Codeforces - Educational Codeforces Round 197 (Rated for Div. 2)
URL: https://codeforces.com/contest/2293/problem/C
Time limit: 2000
Memory limit: 512
*/
#include <bits/stdc++.h>
#include <filesystem>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;

#define all(x) (x).begin(), (x).end()
#define pb push_back
#define sz(x) (int)(x).size()
#define rep(i, a, b) for(int i = (a); i < (b); ++i)
#define endl '\n'

#ifdef LOCAL
#define debug(x) cerr << "[DEBUG] " << #x << " = " << (x) << endl
#else
#define debug(x)
#endif

const int MOD = 1e9 + 7;
const ll INF = 1e18;

template<typename T>
void show_all(std::string_view rem, const T& v)
{
    std::cout << rem << ": ";
    for (const auto& e : v)
        std::cout << e << ' ';
    std::cout << '\n';
}

void setup_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

void solve() {
    int n;
    cin >> n;
    vi arr(n);
    rep(i,0,n) cin >> arr[i];
    map<int, int> last, seclast;
    ll ans = 0;
    int l = 0;
    rep(i,0,n) {
        int x = arr[i];
        if (seclast.count(x)) {
            if (seclast[x] >= l-1) {
                ans++;
            }
        }
        if (last.count(x)) {
            if (last[x]>=l-1) {
                ans++;
            }
            l = max(l, last[x] + 1);
            seclast[x] = last[x];
        }
        last[x] = i;
    }
    cout << ans << endl;
}

int main() {
    setup_io();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
