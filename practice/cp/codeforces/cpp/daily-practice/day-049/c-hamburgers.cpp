/*
Problem: C. Hamburgers
Contest: Codeforces - Codeforces Round 218 (Div. 2)
URL: https://codeforces.com/problemset/problem/371/C
Time limit: 1000
Memory limit: 256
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
    string str;
    cin >> str;
    int needed_b = count(str.begin(), str.end(), 'B');
    int needed_s = count(str.begin(), str.end(), 'S');
    int needed_c = count(str.begin(), str.end(), 'C');
    int n_b, n_s, n_c;
    cin >> n_b >> n_s >> n_c;
    int p_b, p_s, p_c;
    cin >> p_b >> p_s >> p_c;
    ll money_have;
    cin >> money_have;
    ll low = 0, high = 1e13, ans = 0;
    while (low<=high) {
        ll mid = low + (high - low) / 2;
        ll req_b = max(0LL, mid*needed_b - n_b);
        ll req_s = max(0LL, mid*needed_s - n_s);
        ll req_c = max(0LL, mid*needed_c - n_c);

        ll cost = req_b*p_b + req_s*p_s + req_c*p_c;
        if (cost <=money_have) {
            ans = mid;
            low = mid+1;
        } else {
            high = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}
