/* 플랫폼/문제: AtCoder ABC193 B - Play Snuke
 * 느낀 점:
 * - 0.5라는 단위 때문에 무슨 연산이 필요한지 잘 몰랐었음
 * - 그래서 생각보다 고민 많이 했었는데, 실수를 해버렸다
 * - A분 도착 직전까지 0.5, 1.5, ..., A-0.5로 총 A번 감소하므로, 재고가 남으려면 X - A > 0이어야 하는데 계산 실수로 = 붙여서 처음엔 틀렸었다
 * - 0.5 단위 보고 바로 모듈러부터 고민함
 * -   -> 조건이 낯설 땐 수식부터 찾지 말고 A=1, 2, 3 같이 작은 수로 직접 써보기(★)
 * - INT_MAX라는 걸 배웠음. PS 공부하면서 알아놔야 할 매크로 아래 정리함
 *
 *
 * <climits>
 * - INT_MAX: int 최댓값
 * - INT_MIN: int 최솟값
 * - LLONG_MAX: long long 최댓값
 * - LLONG_MIN: long long 최솟값
 * - (주의) 단순 비교할 땐 안전하지만, INT_MAX+1처럼 덧셈 들어가면 오버플로우 발생!!
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N;
    int A, P, X;
    
    // int mn = pow(10,9)+1;
    int mn = INT_MAX;
    // pow()는 double 반환이라 정수 매크로 사용

    cin >> N;

    for(int i=0; i<N; i++) {
        cin >> A >> P >> X;
        if(A < X && mn > P) { mn = P; }
    }

    if(mn == INT_MAX) { cout << "-1"; }
    else { cout << mn; }
    
    return 0;
}
