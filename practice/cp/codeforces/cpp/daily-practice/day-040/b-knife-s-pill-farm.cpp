/*
Problem: B. Knife's Pill Farm
Contest: Codeforces - Codeforces Round 1121 (Div. 2)
URL: https://codeforces.com/problemset/problem/2264/B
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
    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    priority_queue<ll> pq;
    ll sum = 0;

    // Store the smallest m-1 elements initially
    for (int i = 0; i < m - 1; i++) {
        pq.push(a[i]);
        sum += a[i];
    }

    ll ans = LLONG_MIN;

    for (int i = m - 1; i < n; i++) {

        // Consider a[i] as the last selected element
        ans = max(ans, 1LL * m * a[i] - sum);

        // Update the smallest m-1 elements
        pq.push(a[i]);
        sum += a[i];

        if ((int)pq.size() > m - 1) {
            sum -= pq.top();
            pq.pop();
        }
    }

    cout << ans << '\n';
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
