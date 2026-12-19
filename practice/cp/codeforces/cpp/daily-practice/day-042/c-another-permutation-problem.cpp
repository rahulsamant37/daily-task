/*
Problem: C. Another Permutation Problem
Contest: Codeforces - Codeforces Round 892 (Div. 2)
URL: https://codeforces.com/problemset/problem/1859/C
Time limit: 3000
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

    int ans = 0;

    for (int i = n; i <= n * n; i++) {
        vi available;
        int nxt = 1;
        int sum = 0, mx = 0;
        bool valid = true;
        for (int j = n; j >= 1; j--) {
            int limit = min(n, i / j);
            while (nxt <= limit) {
                available.push_back(nxt);
                nxt++;
            }
            if (available.empty()) {
                valid = false;
                break;
            }
            int x = available.back();
            available.pop_back();

            sum += j * x;
            mx = max(mx, j * x);
        }
        if (valid)
            ans = max(ans, sum - mx);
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
