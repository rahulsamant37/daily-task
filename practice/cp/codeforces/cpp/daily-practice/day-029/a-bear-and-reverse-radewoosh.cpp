/*
Problem: A. Bear and Reverse Radewoosh
Contest: Codeforces - VK Cup 2016 - Round 1 (Div. 2 Edition)
URL: https://codeforces.com/problemset/problem/658/A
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
int main() {
    setup_io();
    int n, c;
    cin >> n >> c;
    vi p(n), t(n);
    rep(i, 0, n) cin >> p[i];
    rep(i, 0, n) cin >> t[i];
    ll score1 = 0, score2 = 0;
    ll time1 = 0, time2 = 0;
    rep(i, 0, n) {
        time1 += t[i];
        score1 += max(0LL, 1LL * p[i] - c * time1);
    }
    for (int i = n - 1; i >= 0; i--) {
        time2 += t[i];
        score2 += max(0LL, 1LL * p[i] - c * time2);
    }
    if (score1 > score2) {
        cout << "Limak" << endl;
    }
    else if (score2 > score1) {
        cout << "Radewoosh" << endl;
    }
    else {
        cout << "Tie" << endl;
    }

    return 0;
}
