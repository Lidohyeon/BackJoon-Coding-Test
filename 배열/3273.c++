#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false); // C 표준 입출력과 동기 해제
    cin.tie(NULL);               // cin과 cout을 묶지 않음 (속도 ↑)

    int n;
    int num[1000000]; // 항상 수의 범위 파악하기!!!!!!!!!!!!1

    int num2[1000000];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int k;
        cin >> k;
        num[k] = 1;
        num2[i] = k;
    }
    int x;
    cin >> x;
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        if (x - num2[i] > 0 && num[x - num2[i]] == 1 && x - num2[i] <= 100000)
        {
            result++;
        }
    }
    cout << (result / 2);

    // 여기서부터 문제 풀이 코드 작성
    return 0;
}