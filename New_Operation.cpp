#include <bits/stdc++.h>
using namespace std;
 
// --Jahangir--BUBT_CSE_55_8--//

class IntervalDP {
    int n;
    vector<long long> a;
    vector<vector<long long>> mn, mx;

public:
    IntervalDP(const vector<long long>& arr) : a(arr), n(arr.size()) {
        mn.assign(n, vector<long long>(n, LLONG_MAX));
        mx.assign(n, vector<long long>(n, LLONG_MIN));

        for (int i = 0; i < n; i++)
            mn[i][i] = mx[i][i] = a[i];

        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;
                for (int k = i; k < j; k++) {
                    mn[i][j] = min(mn[i][j], mn[i][k] + 2 * mn[k + 1][j]);
                    mx[i][j] = max(mx[i][j], mx[i][k] + 2 * mx[k + 1][j]);
                }
            }
        }
    }

    pair<long long, long long> result() {
        return {mn[0][n - 1], mx[0][n - 1]};
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        pair<long long, long long> res = IntervalDP(a).result();
        cout << res.first << " " << res.second << "\n";
    }
    return 0;
}