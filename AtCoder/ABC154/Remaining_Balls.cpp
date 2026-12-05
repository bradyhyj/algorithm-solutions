/* 플랫폼/문제: AtCoder ABC154 A - Remaining Balls
 * 느낀 점:
 * - EZ
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string S, T, U;
    int A, B;

    cin >> S >> T;
    cin >> A >> B;

    cin >> U;
    if(S == U) { cout << --A << ' ' << B; }
    else { cout << A << ' ' << --B; }
    
    return 0;
}
