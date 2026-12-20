/*
Problem: C - Meeting Room Reservation
Contest: AtCoder - UNIQUE VISION Programming Contest 2026 (ChristmasAtCoder Beginner Contest 489)
URL: https://atcoder.jp/contests/abc489/tasks/abc489_c
Time limit: 2000
Memory limit: 1024
*/
#include <algorithm>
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
    int n, q;
    cin >> n >> q;
    vi l(n), r(n);
    rep(i, 0, n) {
        cin >> l[i];
        cin >> r[i];
    }
    sort(all(l));
    sort(all(r));
    while(q--) {
        int s, e;
        cin >> s >> e;
        int left = upper_bound(r.begin(), r.end(), s)-r.begin();
        int right = l.end() - lower_bound(l.begin(), l.end(), e);
        cout << left + right << endl;
    }
    return 0;
}
