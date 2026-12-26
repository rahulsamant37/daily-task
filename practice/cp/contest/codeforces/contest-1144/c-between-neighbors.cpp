/*
Problem: C. Between Neighbors
Contest: Codeforces - Codeforces Round 1144 (Div. 2)
URL: https://codeforces.com/contest/2300/problem/C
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

void solve() {
    int n, q;
    cin >> n >> q;
    vll arr(n);
    set<pair<ll, int>> st;
    rep(i, 0, n) {
        cin >> arr[i];
        st.insert({arr[i], i});
    }
    while (q--) {
        ll tmp;
        cin >> tmp;
        if (tmp == 1) {
            ll p, v;
            cin >> p >> v;
            p--;
            st.erase({arr[p], p});
            arr[p] = v;
            st.insert({arr[p], p});
        } else {
            ll x;
            cin >> x;
            auto mn = *st.begin();
            auto mx = *st.rbegin();
            if (x < mn.first || x > mx.first) {
                cout << -1 << endl;
                continue;
            }
            int l = mn.second;
            int r = mx.second;
            while (abs(l-r) > 1) {
                int mid = (l+r)/2;
                if (arr[mid] <= x)  {
                    l = mid;
                }
                else {
                    r = mid;
                }
            }
            cout << min(l, r) + 1 << endl;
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
