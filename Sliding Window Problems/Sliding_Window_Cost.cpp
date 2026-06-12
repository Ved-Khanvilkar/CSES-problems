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

// pbds
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;

template <class T>
using ordered_set = tree<
    T,
    null_type,
    less<T>,
    rb_tree_tag,
    tree_order_statistics_node_update>;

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
multiset<long long> low, high;
long long sumlow = 0, sumhigh = 0;
void balance()
{
    while (low.size() > high.size() + 1)
    {
        auto it = prev(low.end());
        long long x = *it;
        low.erase(it);
        sumlow -= x;
        high.insert(x);
        sumhigh += x;
    }
    while (low.size() < high.size())
    {
        auto it = high.begin();
        long long x = *it;
        low.insert(x);
        sumlow += x;
        high.erase(it);
        sumhigh -= x;
    }
}

void add(long long x)
{
    if (low.empty() || x <= *low.rbegin())
    {
        low.insert(x);
        sumlow += x;
    }
    else
    {
        high.insert(x);
        sumhigh += x;
    }
    balance();
}

void remove(long long x)
{
    auto it = low.find(x);
    if (it != low.end())
    {
        low.erase(it);
        sumlow -= x;
    }
    else
    {
        high.erase(high.find(x));
        sumhigh -= x;
    }
    balance();
}

long long getcost()
{
    long long median = *low.rbegin();
    return median * (long long)low.size() - sumlow + sumhigh - median * (long long)high.size();
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    for (int i = 0; i < n; i++)
    {
        add(v[i]);
        if (i >= k)
        {
            remove(v[i - k]);
        }
        if (i >= k - 1)
        {
            cout << getcost() << " ";
        }
    }

    return 0;
}