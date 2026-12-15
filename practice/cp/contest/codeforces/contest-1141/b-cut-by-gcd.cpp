/*
Problem: B. Cut by GCD
Contest: Codeforces - Codeforces Round 1141 (Div. 2)
URL: https://codeforces.com/contest/2297/problem/B
Time limit: 1500
Memory limit: 256
*/
#include <bits/stdc++.h>
#include <climits>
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
    ll a, b;
    cin >> a >> b;
    if (a==b) {
        cout << -1 << endl;
        return;
    }
    ll ans = LLONG_MAX;
    for (ll i = 1; i*i<=a;i++) {
        if (a%i==0) {
            if (gcd(a, i)!=gcd(b,i)){
                ans = min(ans, i);
            }
            ll j = a/i;
            if (gcd(a,j)!=gcd(b,j)) {
                ans = min(ans, j);
            }
        }
    }
    for (ll i = 1; i*i<=b;i++) {
        if (b%i==0) {
            if (gcd(a, i)!=gcd(b,i)){
                ans = min(ans, i);
            }
            ll j = b/i;
            if (gcd(a,j)!=gcd(b,j)) {
                ans = min(ans, j);
            }
        }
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
