/**
 *    Author:  Ved Khanvilkar (Brute2OP)
 *    i am just here to improve my problem solving skills
**/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nline "\n"
#define pb push_back
#define f first

#define read(arr) for(auto &i : arr) cin >> i;
#define read2d(arr) for(auto &i : arr) for(auto &j : i) cin >> j;
#define debug(x) cerr << #x << " = "; _print(x); cerr << endl;
#define all(x) (x).begin(), (x).end()
//debugger statement 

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

const int N = 1e6 + 5;
long long fact[N], invfact[N];

// Binary exponentiation: O(log b)
long long binexp(long long a, long long b) {
    long long res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

// Modular inverse: O(log MOD)
long long modinv(long long a) {
    return binexp(a, MOD - 2);
}

// Factorial precomputation: O(N + log MOD)
// Call only once before processing test cases
void precompute() {
    fact[0] = 1;

    for (int i = 1; i < N; i++)
        fact[i] = fact[i - 1] * i % MOD;

    invfact[N - 1] = modinv(fact[N - 1]);

    for (int i = N - 2; i >= 0; i--)
        invfact[i] = invfact[i + 1] * (i + 1) % MOD;
}

// Combinations: O(1)
long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;

    return fact[n] * invfact[r] % MOD
                   * invfact[n - r] % MOD;
}

// Permutations: O(1)
long long nPr(int n, int r) {
    if (r < 0 || r > n) return 0;

    return fact[n] * invfact[n - r] % MOD;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    precompute();
    
    string s;cin>>s;
    map<char,int>mp;
    for (auto x : s) {
        mp[x]++;
    }
    int n = s.size();
    long long ans =fact[n];
    for (auto x : mp) { 
        ans = ans * invfact[x.second] % MOD;
    }
    ans %= MOD;
    cout << ans << '\n';
    return 0;
}