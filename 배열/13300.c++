#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int boys[6] = {0};
int girls[6] = {0};
int result = 0;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;
        if (a == 0)
        {
            girls[b - 1]++;
        }
        else
        {
            boys[b - 1]++;
        }
    }
    for (int i = 0; i < 6; i++)
    {
        if (girls[i] % k == 0)
        {
            result += girls[i] / k;
        }
        else
        {
            result += girls[i] / k + 1;
        }
        if (boys[i] % k == 0)
        {
            result += boys[i] / k;
        }
        else
        {
            result += boys[i] / k + 1;
        }
    }
    cout << result << "\n";
    return 0;
}
