/*
Problem: A. Insert a Number
Contest: Codeforces - Codeforces Round 1141 (Div. 2)
URL: https://codeforces.com/contest/2297/problem/A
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
    int n, x;
    cin >> n >> x;
    vi arr(n);
    rep(i, 0, n) cin >> arr[i];
    ll cost1 = x, cost2 = 0;
    int max1 = x, max2 = 0;
    rep(i, 0, n) {
        max1 = max(max1, arr[i]);
        cost1+=max1;
        max2 = max(max2, arr[i]);
        cost2+=max2;
        ll lastcost = cost2 + max(max2, x);
        cout << max(cost1, lastcost) << " ";
    }
    cout << endl;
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
