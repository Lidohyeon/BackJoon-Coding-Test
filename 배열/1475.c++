#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

string s;
int num[10];
int six_nine;
int result;
int main(void)
{
    ios::sync_with_stdio(false); // C 표준 입출력과 동기 해제
    cin.tie(NULL);               // cin과 cout을 묶지 않음 (속도 ↑)

    cin >> s;
    for (auto c : s)
    {
        num[c - '0']++;
    }

    if ((num[6] + num[9]) % 2 == 0)
    {
        six_nine = (num[6] + num[9]) / 2;
    }
    else
    {
        six_nine = (num[6] + num[9]) / 2 + 1;
    }
    num[6] = six_nine;
    num[9] = six_nine;
    for (auto k : num)
    {
        if (result < k)
        {
            result = k;
        }
    }

    cout << result;

    return 0;
}