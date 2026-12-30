/*
Problem: D. Blackboards
Contest: Codeforces - Good Bye 2026
URL: https://codeforces.com/contest/2301/problem/D
Time limit: 2000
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
    int n, m;
    cin >> n >> m;
    vll arr(n), arr2(m);
    rep(i, 0, n) cin >> arr[i];
    rep(i, 0, m) cin >> arr2[i];
    sort(arr.rbegin(), arr.rend());
    sort(arr2.rbegin(), arr2.rend());
    vll preA(n+1, 0), preB(m+1, 0);
    rep(i, 0, n) preA[i+1] = preA[i] + arr[i];
    rep(i, 0, m) preB[i+1] = preB[i] + arr2[i];
    ll ans = LLONG_MIN;
    rep(i, 1, min(n,m) + 1) {
        ans = max(ans, 2*(preA[i]+preB[i])- min(arr[i-1], arr2[i-1]));
        if (i<n) {
            ans = max(ans, 2*(preA[i+1] + preB[i])-arr[i]);
        }
        if (i<m) {
            ans = max(ans, 2*(preA[i] + preB[i+1]) - arr2[i]);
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
