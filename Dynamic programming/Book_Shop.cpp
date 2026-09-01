/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    i am just here to improve my problem solving skills
 **/
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first
#define s second
#define read(arr)       \
    for (auto &i : arr) \
        cin >> i;
#define read2d(arr)       \
    for (auto &i : arr)   \
        for (auto &j : i) \
            cin >> j;
#define debug(x)         \
    cerr << #x << " = "; \
    _print(x);           \
    cerr << endl;
#define all(x) (x).begin(), (x).end()
// debugger statement
const int MOD = 1e9 + 7;

void _print(int x) { cerr << x; }
void _print(long long x) { cerr << x; }
void _print(unsigned x) { cerr << x; }
void _print(unsigned long x) { cerr << x; }
void _print(unsigned long long x) { cerr << x; }
void _print(float x) { cerr << x; }
void _print(double x) { cerr << x; }
void _print(long double x) { cerr << x; }
void _print(char x) { cerr << '\'' << x << '\''; }
void _print(const char *x) { cerr << '"' << x << '"'; }
void _print(const string &x) { cerr << '"' << x << '"'; }
void _print(bool x) { cerr << (x ? "true" : "false"); }

template <typename T, typename V>
void _print(const pair<T, V> &p)
{
    cerr << "(";
    _print(p.first);
    cerr << ", ";
    _print(p.second);
    cerr << ")";
}

template <typename T>
void _print(const vector<T> &v)
{
    cerr << "[ ";
    for (const auto &i : v)
        _print(i), cerr << " ";
    cerr << "]";
}

template <typename T>
void _print(const set<T> &s)
{
    cerr << "{ ";
    for (const auto &i : s)
        _print(i), cerr << " ";
    cerr << "}";
}

template <typename T>
void _print(const multiset<T> &s)
{
    cerr << "{ ";
    for (const auto &i : s)
        _print(i), cerr << " ";
    cerr << "}";
}

template <typename T, typename V>
void _print(const map<T, V> &m)
{
    cerr << "{ ";
    for (const auto &i : m)
        _print(i), cerr << " ";
    cerr << "}";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll n, x;
    cin >> n >> x;
    vector<ll> prices(n), pages(n);
    for (auto &x : prices)
        cin >> x;
    for (auto &x : pages)
        cin >> x;
    vector<vector<ll>> dp(n + 1, vector<ll>(x + 1, 0));
    // STATE :- dp[i][b] = maximum number of pages we can read from ith book to the (n - 1)th
    // such that the allowed budget is b
    //  dp[n][anything] = 0; we reached the end of the array (edge case)

    // dp[i][b] = max(dp[i + 1][b], pages[i] + dp[i + 1][b - price[i]])
    vector<ll> curr(x + 1, 0), next(x + 1, 0);
    for (int i = n - 1; i >= 0; i--)
    {
        for (int b = 0; b <= x; b++)
        {
            // without space opti
            //  ll pick = 0, skip = 0;
            //  if (b >= prices[i]) {
            //      pick = pages[i] + dp[i + 1][b - prices[i]];
            //  }
            //  skip = dp[i + 1][b];
            //  dp[i][b] = max(pick, skip);

            // with space opt
            ll pick = 0, skip = 0;
            if (b >= prices[i])
            {
                pick = pages[i] + next[b - prices[i]];
            }
            skip = next[b];
            curr[b] = max(pick, skip);
        }
        next = curr;
    }
    cout << curr[x] << '\n';

    // what does the problem need - > maximum number of pages we can read from the complete
    // list of the books such that the total budget allowed is x

    // dp[0][x] -> final subproblem

    return 0;
}