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
    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    vector<int> nextrow(n);
    if (arr[n - 1][n - 1] == '.')
        nextrow[n - 1] = 1;
    else
        nextrow[n - 1] = 0;
    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[n - 1][i] == '.')
            nextrow[i] = nextrow[i + 1];
        else
            nextrow[i] = 0;
    }
    for (int i = n - 2; i >= 0; i--)
    {
        vector<int> currentrow(n);
        for (int j = n - 1; j >= 0; j--)
        {
            if (i == n - 1 && j == n - 1)
                continue;
            if (arr[i][j] == '*')
                currentrow[j] = 0;
            else
            {
                int ans1 = i < n - 1 ? nextrow[j] : 0;
                int ans2 = j < n - 1 ? currentrow[j + 1] : 0;
                currentrow[j] = (ans1 + ans2) % MOD;
            }
        }
        nextrow = currentrow;
    }
    cout << nextrow[0] << '\n';
    return 0;
}