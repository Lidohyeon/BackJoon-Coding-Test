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
    cin >> n;
    int num[201] = {}; // 배열초기화하여 쓰레기값 방지하기.

    for (int i = 0; i < n; i++)
    {
        int k;
        cin >> k;

        num[k + 100]++;
    }
    int v;
    cin >> v;
    cout << num[v + 100];

    // 여기서부터 문제 풀이 코드 작성
    return 0;
}