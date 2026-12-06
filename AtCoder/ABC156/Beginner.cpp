/* 플랫폼/문제: AtCoder ABC156 A - Beginner
 * 느낀 점:
 * - EZ
 */

#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N, R;
    cin >> N >> R;

    if(N >= 10) {cout << R;}
    else { cout << R+100*(10-N); }
    
    return 0;
}
