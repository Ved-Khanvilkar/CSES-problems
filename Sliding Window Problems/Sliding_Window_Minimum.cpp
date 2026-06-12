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
    long long n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<long long> arr(n);

    arr[0] = x;

    for (long long i = 1; i < n; i++)
    {
        arr[i] = (a * arr[i - 1] + b) % c;
    }

    deque<pair<long long, long long>> q;
    vector<long long> ans;
    long long xOR = 0;
    for (int i = 0; i < k; i++)
    {
        while (q.size() && q.back().first > arr[i])
            q.pop_back();
        q.push_back({arr[i], i});
    }
    ans.push_back(q.front().first);

    for (int i = k; i < n; i++)
    {
        while (q.size() && q.back().first > arr[i])
            q.pop_back();
        q.push_back({arr[i], i});
        if (q.front().second == i - k)
            q.pop_front();

        ans.push_back(q.front().first);
    }
    for (long long i = 0; i < (long long)ans.size(); i++)
    {
        xOR ^= ans[i];
    }
    cout << xOR << '\n';

    return 0;
}
/*
deque<pair<int,int>> dq;
for (int i = 0; i < k; i++) {
while (dq.size() && q.back().first > v[i]) dq.pop_back();
dq.push_back(v[i], i);
for (int i = k; i < n;i++) {
if (dq.front().second == i - k) dq.pop_front();

}
}
*/