/*
Problem: E. Mirror Grid
Contest: Codeforces - Codeforces Round 806 (Div. 4)
URL: https://codeforces.com/contest/1703/problem/E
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
    vector<string> arr(n);
    rep(i, 0, n) cin >> arr[i];
    int res = 0;
    for (int i = 0; i < n/2; i++) {
        for (int j = 0; j < (n+1)/2; j++) {
            int ones = 0;
            ones += arr[i][j] - '0';
            ones += arr[j][n-i-1] - '0';
            ones += arr[n-i-1][n-j-1] - '0';
            ones += arr[n-j-1][i] - '0';
            res+=min(ones, 4-ones);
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
