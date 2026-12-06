/* 플랫폼/문제: AtCoder ABC156 B - Digits
 * 느낀 점:
 * - 처음에 N/K!=0으로 둬가지고 처음부터 안나눠지는 경우(ex: 1/7)를 cnt에서 고려했었어야 함.
 * - 다음부터는 손코딩으로 했어도 한번은 손디버깅(ex: 최솟값, 경곗값)을 해야겠다.
 *
 *
 * Gemini Tip:
 * - 자릿수 공식 log(N) / log(K) + 1은 부동소수점 오차 발생가능하므로 정수 반복문이 안전함
 *
 *
 * 해석 이슈:
 * Find the number of digits that N has in base K.
 * : N을 K진수로 썼을 때의 자릿수를 찾아라.
 */

#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    /*
      처음에는 아래와 같이 해결하였음.
      int N, k, cnt=1;
      cin >> N >> K;
    
      while(N/K!=0) {
          N/=K;
          cnt++;
      }
      cout << cnt;

      N/K != 0으로 두면 마지막에 모듈러 연산한게 남을 수 있음.
      N>0으로 두는게 코드도 읽기 편해진다

      (Gemini) 만약 Constraints에서 N=0인 경우도 허용했다면
               do while문을 써야했을 것.
    */
    
    int N, K;
    int cnt=0;

    cin >> N >> K;
    
    while(N>0) {
        N/=K;
        cnt++;
    }

    cout << cnt;
    
    return 0;
}
