// Q : https://codeforces.com/group/at580CUioM/contest/736454/problem/B


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    string s, w;
    cin >> s >> w;

    int L = count(w.begin(), w.end(), 'L');
    int R = m - L;

    string ans(n, '0');

    for (int i = 0; i < n;) {
        if (s[i] == '0') {
            i++;
            continue;
        }

        int l = i;
        while (i < n && s[i] == '1') i++;
        int r = i - 1;

        int lo = max(l, l == 0 ? 0 : l + L);
        int hi = min(r, r == n - 1 ? n - 1 : r - R);

        if (lo > hi) {
            cout << -1 << '\n';
            return 0;
        }

        int x = l;

        while (x <= r) {
            int p = min(hi, x + L);

            if (p < lo || p < x - R) {
                cout << -1 << '\n';
                return 0;
            }

            ans[p] = '1';
            x = min(r, p + R) + 1;
        }
    }

    cout << ans << '\n';

    return 0;
}
