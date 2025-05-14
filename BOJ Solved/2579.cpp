#include <iostream>
using namespace std;

#define max(a, b) (((a)>(b))?(a):(b))

int oneStep[300];//한칸 앞을 고른다는 전제
int twoStep[300];
int stair[300];
//한칸가면 무조건 두칸. 두칸가면 상관x
int downStair(int n);
int oneStair(int n){//한칸 내려가서 무조건 두칸 뛰어야함
    if(twoStep[n]!=0) return twoStep[n];
    else if(n<0) return 0;
    else return twoStep[n] = stair[n] + downStair(n-2);
}

int downStair(int n){ // 한칸이든 두칸이든 가능
    if(oneStep[n]!=0&&twoStep[n]!=0){
        return max(oneStep[n], twoStep[n]);
    }
    else if(n<0) return 0;
    else {
        oneStep[n] = stair[n] + oneStair(n-1);
        twoStep[n] = stair[n] + downStair(n-2);
        return max(oneStep[n], twoStep[n]);
    }
}

int main() {
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        cin>>stair[i];
    }
    cout<<downStair(n-1);
}

올라가는 방식 풀이
[ 문제풀이 ]1) 계단의 점수를 입력받는 배열 Arr와 계단의 최댓값을 저장하는 배열 DP 2개의 배열을 사용했다.
  2) Arr[a] = a층 계단의 점수, DP[a] = a층 계단 까지의 최댓값을 의미한다.
  3) 본인은 배열의 0번을 사용하지 않았고, 1번 Index부터 1층으로 계산을 했다.
  4) 도출해낼 수 있는 초기값을 생각해보면
  DP[1] = Arr[1] ( 1번 계단 까지의 최댓값은 당연히 1번 계단의 점수 )   
  DP[2] = Arr[1] + Arr[2] ( 2번 계단 까지의 최댓값은 1번계단의 점수 + 2번계단의 점수 )   
- 위의 식은 조건에 위배되지도 않고, Arr[2]가 Arr[1]+Arr[2]보다 절대 클 수가 없기 때문에(점수 = 300보다 작은 자연수)성립한다.
DP[3] = ?? 3번째 계단까지의 최댓값은 생각해보면 DP[1], DP[2]와 같이 하나의 값이 아니다.
3번째 계단까지의 최댓값은 = " 1번계단 + 두 계단 올라간 3번계단" or "두 계단 올라간 2번 계단 + 3번 계단" 둘 중   더 큰 값이 된다.
그럼 4번째 계단의 경우는 어떻게 될까....
DP[4]의 경우에는 2번계단까지의 최댓값 + 4번계단(3번계단을 밟으면 3개 연속해서 밟는 것이므로 안됨)
혹은 1번계단까지의 최댓값 + 3번계단 + 4번계단이 된다.
그렇다면 N번계단은??
DP[N]의 경우 "N-2번 계단 까지의 최댓값 + N번계단" or "N-3번 계단까지의 최댓값 + N-1번계단 + N번계단" 이될 것이다.
5) 4)의 이론을 점화식으로 도출해내보면   DP[N] = DP[N-2] + Arr[N] vs DP[N-3] + Arr[N-1] + Arr[N] 이 된다.
출처: https://yabmoons.tistory.com/20 [얍문's Coding World..:티스토리]
