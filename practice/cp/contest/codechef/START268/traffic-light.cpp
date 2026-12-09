/*
Problem: Traffic Light
Contest: CodeChef - START268D
URL: https://www.codechef.com/START268D/problems/TRAFFICLIGHT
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
    int g, r, t;
    cin >> g >> r >> t;
    bool green_turn = true, red_turn = false;
    while (t>0) {
        if (green_turn && t<g) {
            cout << "GREEN";
            return 0;
        } else if (green_turn) {
            green_turn = false;
            red_turn = true;
            t-=g;
        }
        if (red_turn && t<r) {
            cout << "RED";
            return 0;
        } else if (red_turn) {
            green_turn = true;
            red_turn = false;
            t-=r;
        }
    }
    cout << ((green_turn) ? "GREEN" : "RED");
    return 0;
}
