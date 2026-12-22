/*
Problem: D. Ooowl
Contest: Codeforces - Codeforces Round 1142 (Div. 3)
URL: https://codeforces.com/contest/2304/problem/D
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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int last = -1;
    rep(i, 0, n) {
        if (s[i] == 'l')
            last = i;
    }
    int cntO = 0, ans = 0;
    rep(i, 0, n - 1) {
        int costW = (s[i] != 'w');
        int costL = (last <= i);
        int remaining = k - costW - costL;
        if (remaining >= 0) {
            int totalO = cntO + min(i - cntO, remaining);
            if (totalO > 0)
                ans = max(ans, totalO + 2);
        }
        if (s[i] == 'o')
            cntO++;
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
