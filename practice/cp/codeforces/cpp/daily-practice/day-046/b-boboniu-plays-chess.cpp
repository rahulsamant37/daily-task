/*
Problem: B. Boboniu Plays Chess
Contest: Codeforces - Codeforces Round 664 (Div. 2)
URL: https://codeforces.com/problemset/problem/1395/B
Time limit: 1000
Memory limit: 512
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

int main() {
    setup_io();
    int n, m, sx, sy;
    cin >> n >> m >> sx >> sy;
    cout << sx << " " << sy << endl;
    for (int j = 1; j <= m; j++) {
        if (j != sy)
            cout << sx << " " << j << endl;
    }
    bool reverse = true;
    rep(i, 1, n+1) {
        if (i == sx)
            continue;
        if (reverse) {
            for (int j = m; j >= 1; j--)
                cout << i << " " << j << endl;
        }
        else {
            for (int j = 1; j <= m; j++)
                cout << i << " " << j << endl;
        }
        reverse = !reverse;
    }
    return 0;
}
