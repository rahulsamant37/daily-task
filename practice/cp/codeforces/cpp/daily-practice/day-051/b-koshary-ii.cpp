/*
Problem: B. Koshary II
Contest: Codeforces - Codeforces Round 1139 (Div. 2)
URL: https://codeforces.com/problemset/problem/2294/B
Time limit: 1500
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
    ll x, k;
    cin >> x >> k;
    ll mn, mx;
    if (k % 2 == 0) {
        mn = 1 * (k / 2) + 2 * (k / 2);
        mx = 3 * (k / 2) + 2 * (k / 2);
    } else {
        mn = 1 * ((k + 1) / 2) + 2 * (k / 2);
        mx = 3 * ((k + 1) / 2) + 2 * (k / 2);
    }
    cout << (x >= mn && x <= mx ? "YES" : "NO") << endl;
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
