/*
Problem: D. Separate Lily Pads
Contest: Codeforces - Codeforces Round 1143 (Div. 3)
URL: https://codeforces.com/contest/2305/problem/D
Time limit: 2000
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
    int n;
    cin >> n;
    map<ll, ll> mp;
    rep(i, 0, n) {
        ll x;
        cin >> x;
        mp[x]++;
    }
    ll ans = 0;
    for (auto it : mp) {
        ll x = it.first;
        ll cnt = it.second;
        if (cnt <= 1) continue;
        if (x == pow(2, 30)) {
            ans += cnt * (cnt - 1) / 2;
            break;
        }
        ll extra = cnt - 1;
        ll p = x & (-x);
        mp[x + p] += extra;
        ans += extra;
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
