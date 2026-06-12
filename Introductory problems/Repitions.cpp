/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    created: 02.07.2025 22:33:00
**/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first
#define s second
#define debug(x) cerr << #x << " = "; _print(x); cerr << endl;
#define all(x) (x).begin(), (x).end()
//debugger statement 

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
void _print(const pair<T, V> &p) {
    cerr << "("; _print(p.first); cerr << ", "; _print(p.second); cerr << ")";
}

template <typename T>
void _print(const vector<T> &v) {
    cerr << "[ ";
    for (const auto &i : v) _print(i), cerr << " ";
    cerr << "]";
}

template <typename T>
void _print(const set<T> &s) {
    cerr << "{ ";
    for (const auto &i : s) _print(i), cerr << " ";
    cerr << "}";
}

template <typename T>
void _print(const multiset<T> &s) {
    cerr << "{ ";
    for (const auto &i : s) _print(i), cerr << " ";
    cerr << "}";
}

template <typename T, typename V>
void _print(const map<T, V> &m) {
    cerr << "{ ";
    for (const auto &i : m) _print(i), cerr << " ";
    cerr << "}";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
     string s;
    cin >> s;

    int maxLen = 1;
    int currLen = 1;

    for (size_t i = 1; i < s.length(); ++i) {
        if (s[i] == s[i - 1]) {
            currLen++;
        } else {
            currLen = 1;
        }
        maxLen = max(maxLen, currLen);
    }

    cout << maxLen << "\n";
    return 0;
}