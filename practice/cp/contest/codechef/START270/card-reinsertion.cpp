/*
Problem: Card Reinsertion
Contest: CodeChef - START270D
URL: https://www.codechef.com/START270D/problems/CARDREINS
Memory Limit: 256 MB
Time Limit: 1000 ms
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
    ll k;
    cin >> n >> k;
    vi a(n + 1);
    rep(i, 1, n + 1)
        a[i] = i;
    ll cost = 1;
    int card = 2;
    while (card < n && cost <= k / 2) {
        cost *= 2;
        card++;
    }
    for (int i = min(card, n); i >= 2; i--) {
        if (k >= cost) {
            swap(a[1], a[i]);
            k -= cost;
        }
        cost /= 2;
    }
    if (k > 0) {
        cout << -1 << endl;
        return;
    }
    rep(i, 1, n + 1){
        cout << a[i] << " ";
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
