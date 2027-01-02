/*
Problem: B - Unique Auction
Contest: AtCoder - AtCoder Beginner Contest 491 (Promotion of Engineer Guild Fes)
URL: https://atcoder.jp/contests/abc491/tasks/abc491_b
Time limit: 2000
Memory limit: 1024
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
    int n;
    cin >> n;
    vi arr(n);
    set<int> st, duplicate;
    rep(i, 0, n) {
        cin >> arr[i];

        if (duplicate.count(arr[i]))
            continue;

        if (!st.insert(arr[i]).second) {
            st.erase(arr[i]);
            duplicate.insert(arr[i]);
        }
    }
    if (st.empty()) {
        cout << -1;
    } else {
        int ans = *st.rbegin();

        rep(i, 0, n) {
            if (arr[i] == ans) {
                cout << i + 1;
                break;
            }
        }
    }
    return 0;
}
