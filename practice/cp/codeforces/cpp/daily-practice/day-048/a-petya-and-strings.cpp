/*
Problem: A. Petya and Strings
Contest: Codeforces - Codeforces Beta Round 85 (Div. 2 Only)
URL: https://codeforces.com/problemset/problem/112/A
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
    string s, t;
    cin >> s >> t;
    int n = min(s.size(), t.size());
    for (int i = 0; i < n; i++) {
        if (s[i]>96) s[i] = s[i] - 32;
        if (t[i]>96) t[i] = t[i] - 32;
        if (s[i] > t[i]) {
            cout << 1;
            return 0;
        } else if (s[i] < t[i]) {
            cout << -1;
            return 0;
        }
    }
    if (s.size()!=t.size()) {
        cout << ((s.size() > t.size()) ? -1 : 1); 
    } else {
        cout << 0 << endl;
    }
    return 0;
}
