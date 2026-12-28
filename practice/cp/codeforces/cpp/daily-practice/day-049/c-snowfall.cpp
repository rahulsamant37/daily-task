/*
Problem: C. Snowfall
Contest: Codeforces - Codeforces Round 1096 (Div. 3)
URL: https://codeforces.com/problemset/problem/2227/C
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
    vll arr(n);
    rep(i, 0, n) cin >> arr[i];
    vll div_6,div_2, div_3, div_non;
    for (ll x: arr) {
        if (x%2==0 && x%3==0) {
            div_6.push_back(x);
        } else if (x%2==0) {
            div_2.push_back(x);
        } else if (x%3==0) {
            div_3.push_back(x);
        } else {
            div_non.push_back(x);
        }
    }
    rep(i,0,(int)div_6.size()) cout << div_6[i] << " ";
    rep(i,0,(int)div_2.size()) cout << div_2[i] << " ";
    rep(i,0,(int)div_non.size()) cout << div_non[i] << " ";
    rep(i,0,(int)div_3.size()) cout << div_3[i] << " ";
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
