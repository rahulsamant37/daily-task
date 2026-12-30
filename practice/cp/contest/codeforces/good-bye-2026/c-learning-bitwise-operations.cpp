/*
Problem: C. Learning Bitwise Operations
Contest: Codeforces - Good Bye 2026
URL: https://codeforces.com/contest/2301/problem/C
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

int freq[1 << 20];

void solve() {
    int n, k;
    cin >> n >> k;
    vll arr(n);
    rep(i, 0, n) cin >> arr[i];
    int mask = 0;
    int ans = 0;
    for (int i = 19; i>=0; i--) {
        int tmp =mask | (1<<i);
        int maxi = 0;
        for (ll x: arr) {
            int val = x &tmp;
            freq[val]++;
            maxi = max(freq[val], maxi);
        }
        for (ll x: arr) {
            freq[x&tmp] = 0;
        }
        if (maxi >=k) mask = tmp;
        else ans+=(1<<i);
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
