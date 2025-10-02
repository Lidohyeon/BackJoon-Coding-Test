#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <list>

using namespace std;

int main()
{
    ios::sync_with_stdio(false); // C 표준 입출력과 동기 해제
    cin.tie(NULL);
    list<char> str = {};
    string s;
    cin >> s;
    for (auto c : s)
    {
        str.push_front(c);
    }
    list<char>::iterator k = prev(str.end());

    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        char x, y;
        cin >> x;
        switch (x)
        {
        case 'P':
            cin >> y;
            str.insert(k, y);
            k++;

            break;
        case 'L':
            k--;

        case 'B':
            str.erase(k);
            k++;

        default:
            break;
        }
    }
    for (char c : str)
    {
        cout << c;
    }
}