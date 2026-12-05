/*
Problem: B - D/vided by 2
Contest: AtCoder - AtCoder Beginner Contest 487
URL: https://atcoder.jp/contests/abc487/tasks/abc487_b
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
    int A, B;
    cin >> A >> B;
    if (B >= 2 * A) {
        cout << -1 << endl;
        return 0;
    }
    double sum = 0, term = A;
    int n = 0;
    while (sum < B) {
        sum += term;
        term /= 2;
        n++;
    }
    cout << n << endl;
    return 0;
}
