/*
Problem: Five Setters
Contest: CodeChef - START269D
URL: https://www.codechef.com/START269D/problems/FIVESETS
Time limit: 1000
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
#define rep(i, a, b) for(int i = (a); i <= (b); ++i)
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
    int n, s;
    cin >> n >> s;
    int ans = n;
    rep(i,0,n) {
        rep(j,0,n) {
            rep(k,0,n) {
                if (i+j+k==n && 3*i+4*j+5*k == s) {
                    ans = min(ans, k);
                }
            }
        }
    }
    cout << ans << endl;
    return 0;
}
