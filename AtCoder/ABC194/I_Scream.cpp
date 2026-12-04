/* 플랫폼/문제: AtCoder ABC194 A - I Scream
 * 느낀 점:
 * - EZ
 * - 오늘 푼 문제 군대 사지방에서 처음 commit합니다 ><
 * - 차근차근 commit할 예정
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int A, B;
    cin >> A >> B;

    if(A+B >= 15 && B >= 8) { cout << "1"; }
    else if(A+B >= 10 && B >= 3) { cout << "2"; }
    else if(A+B >= 3) { cout << "3"; }
    else { cout << "4";}
    
    return 0;
}
