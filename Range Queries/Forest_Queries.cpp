#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<vector<int>> v(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        for (int j = 0; j < n; j++) {
            if (s[j] == '*')  // tree present
                v[i][j] = 1;
        }
    }

    vector<vector<int>> pref(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            pref[i][j] = v[i][j];
            if (j > 0) pref[i][j] += pref[i][j - 1];
            if (i > 0) pref[i][j] += pref[i - 1][j];
            if (i > 0 && j > 0) pref[i][j] -= pref[i - 1][j - 1];
        }
    }

    
    while (q--) {
        int y1, x1, y2, x2;
        cin >> y1 >> x1 >> y2 >> x2;
        y1--; x1--; y2--; x2--;

        int ans = pref[y2][x2];
        if (y1 > 0) ans -= pref[y1 - 1][x2];
        if (x1 > 0) ans -= pref[y2][x1 - 1];
        if (y1 > 0 && x1 > 0) ans += pref[y1 - 1][x1 - 1];
        cout << ans << "\n";
    }

    return 0;
}
