/*
Problem: B. Make It Ugly
Contest: Codeforces - Educational Codeforces Round 164 (Rated for Div. 2)
URL: https://codeforces.com/problemset/problem/1954/B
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
    vi arr(n);
    rep(i, 0, n) cin >> arr[i];
    int res = 10e6;
    int x = arr[0];
    int i = 0;
    for (; i<n; i++) {
        if (arr[i]!=x) {
            continue;
        }
        int y = 0;
        while(i<n && arr[i]==x) {
            y+=1;
            i++;
        }
        res = min(res, y);
        if (y>=n) {
            cout << -1 << endl;
            return;
        }
    }
    cout << res << endl;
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
