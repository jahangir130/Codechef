#include <bits/stdc++.h>
using namespace std;
// --Jahangir--BUBT_CSE_55_8--//
int main() {
    int T;
    cin >> T;
    while (T--) {
        int A, B;
        cin >> A >> B;

        if (100 * B > 225 * A)
            cout << "Small\n";
        else if (100 * B < 225 * A)
            cout << "Large\n";
        else
            cout << "Equal\n";
    }
    return 0;
}
