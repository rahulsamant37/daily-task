/*
Problem: Dominance Swap
Contest: CodeChef - START267D
URL: https://www.codechef.com/START267D/problems/DOMSWAP
Time limit: 1000
Memory limit: 256
*/
#include <bits/stdc++.h>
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
    int n, x, y;
    cin >> n >> x >> y;
    x--; y--;
    vi A(n); vi B(n);
    rep(i, 0, n) cin >> A[i];
    rep(i, 0, n) cin >> B[i];
    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        mp[B[i]] = A[i];
    }
    int low = min(B[x], B[y]);
    int high = max(B[x], B[y]);
    ll ans = 1LL * mp[low] * mp[high];
    for (auto it = mp.upper_bound(low);it != mp.end() && it->first < high; it++) {

        ans += 1LL * (mp[low] + mp[high]) * it->second;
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
