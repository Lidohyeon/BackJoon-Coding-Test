#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false); // C 표준 입출력과 동기 해제
    cin.tie(NULL);
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        string s1, s2;
        cin >> s1 >> s2;
        int str[26] = {0};
        int str2[26] = {0};
        for (auto c : s1)
        {
            str[c - 'a']++;
        }
        for (auto c : s2)
        {
            str2[c - 'a']++;
        }

        for (int j = 0; j < 26; j++)
        {
            if (str[j] != str2[j])
            {
                cout << "Impossible\n";
                break;
            }
            if (j == 25)
                cout << "Possible\n";
        }
    }
}
