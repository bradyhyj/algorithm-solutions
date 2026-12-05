/* 플랫폼/문제: AtCoder ABC193 C - Unexpressed
 * 느낀 점:
 * - 처음에는 Constraint가 10^10이니, 9^11 같은 건 10^10을 넘으니 밑과 지수가 둘다 10이하인 경우만 보면 된다고 착각했다.
 * - 그리고 어차피 y=a^x (a>1)이 계속 증가하므로, 똑같은 원리로 뒤의 숫자들은 skip하면 된다는 생각으로 설계했다.
 * - 하지만, Gemini가 처음 풀이에 대해 반례를 알려주었고, 범위 설정을 다시 해야한다는 것을 알았다.
 * - 그래서 우선, 2의 거듭제곱 중 가장 큰 값, 지수가 2이면서 밑이 가장 큰 값(<=N)을 찾아서 범위를 수정했다.
 * - 그런 다음, Gemini가 개선한 알고리즘 구조를 공부하였다.
 * - 중복 케이스 못고려한게 너무 바보 같았다 ㅜ
 * - PS에서는 최대한 pow() 함수 쓰지맙시다~ (∵오차 및 오버플로우 발생 가능) (★)
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long N;
    set<long long> s;
    cin >> N;

    /*
    long long x;
    for(int i = 2; i<=100000; i++) {
        x = i;
        for(int j = 2; j<=34; j++) {
            x *= i;
            if(x <= N) { s.insert(x);}
            else {break;}
        }
    }
    */

    // 숫자를 없앤다면 (feat. Gemini)
    // 이런식으로 개선 가능함
    for(long long i = 2; i*i <= N; i++) {
        for(long long x = i*i; x<=N; x*=i) {
            s.insert(x);
        }
    }

    cout << N-s.size();
    
    return 0;
}
