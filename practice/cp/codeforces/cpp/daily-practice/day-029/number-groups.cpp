/*
Problem: Number Groups
Contest: HackerRank - Mathematics - Algebra
URL: https://www.hackerrank.com/challenges/number-groups/problem
Time limit: 4000
Memory limit: 512
*/
#include <bits/stdc++.h>
#include <initializer_list>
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
    ll k;
    cin >> k;
    ll intial = k*(k-1)+1;
    ll sum = 0;
    while (k--) {
        sum+=intial;
        intial+=2;
    }
    cout << sum;
    return 0;
}
