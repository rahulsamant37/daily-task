/*
problem: b - at most 3 (judge ver.)
contest: atcoder - panasonic programming contest 2022(atcoder beginner contest 251)
url: https://atcoder.jp/contests/abc251/tasks/abc251_b
time limit: 2000
memory limit: 1024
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

#ifdef local
#define debug(x) cerr << "[debug] " << #x << " = " << (x) << endl
#else
#define debug(x)
#endif

const int mod = 1e9 + 7;
const ll inf = 1e18;

template<typename t>
void show_all(std::string_view rem, const t& v)
{
    std::cout << rem << ": ";
    for (const auto& e : v)
        std::cout << e << ' ';
    std::cout << '\n';
}

void setup_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifdef local
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

int main() {
    setup_io();
    int n, w;
    cin >> n >> w;
    vi arr(n);
    rep(i, 0, n) cin >> arr[i];
    int cnt = 0;
    set<int> s;
    for (int i = 0; i<n; i++) {
        if (arr[i] <=w && !s.contains(arr[i])) {
            s.insert(arr[i]);
            cnt++;
        }
        for (int j = i+1; j < n; j++) {
            int sum_two = arr[i] + arr[j];
            if (sum_two<=w && !s.contains(sum_two)) {
                s.insert(sum_two);
                cnt++;
            }
            for (int k =j+1; k<n; k++) {
                int sum_three = arr[i] + arr[j] + arr[k];
                if (sum_three<=w && !s.contains(sum_three)) {
                    s.insert(sum_three);
                    cnt++;
                }
            }
        }
    }
    cout << cnt;

    return 0;
}
