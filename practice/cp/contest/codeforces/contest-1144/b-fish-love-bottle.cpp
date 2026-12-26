/*
Problem: B. Fish Love Bottle
Contest: Codeforces - Codeforces Round 1144 (Div. 2)
URL: https://codeforces.com/contest/2300/problem/B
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
    ll n, m, l1, r1, l2, r2;
    cin >> n>> m >> l1 >> r1 >> l2 >> r2;
    if (n <= l1) {
        cout << "Cat" << endl;
        return;
    }
    if (m + l1 <= l2) {
        cout << "Fish" << endl;
        return;
    }
    if (l1 < l2) {
        cout << "Fish" << endl;
    } else if (l1 > l2) {
        cout << "Cat" << endl;
    } else {
        if (n - l1 > m) {
            cout << "Fish" << endl;
        }
        else {
            cout << "Cat" << endl;
        }
    }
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
