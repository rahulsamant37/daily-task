/*
Problem: B. Divan and a New Project
Contest: Codeforces - Codeforces Round 757 (Div. 2)
URL: https://codeforces.com/problemset/problem/1614/B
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
    int n;
    cin >> n;
    vector<pii> v;
    vi ans(n+1);
    rep(i, 0, n) {
        int x;
        cin >> x;
        v.pb({i + 1, x});
    }
    sort(all(v), [](auto &a, auto &b) {
        return a.second > b.second;
    });
    int val = 1;
    ll total = 0;
    for(int idx = 0; idx < n; idx += 2) {
        ans[v[idx].first] = val;
        total += 2LL * v[idx].second * val;
        if(idx + 1 < n) {
            ans[v[idx + 1].first] = -val;
            total += 2LL * v[idx + 1].second * val;
        }
        val++;
    }
    cout << total << endl;
    cout << 0 << " ";
    rep(i, 1, n + 1) {
        cout << ans[i] << " ";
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

