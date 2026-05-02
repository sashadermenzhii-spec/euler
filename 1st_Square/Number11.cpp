#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    long long res = 0;
    int num[20][20];
    for (int i = 0; i < 20; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            cin >> num[i][j];
        }
    }
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 20; j++) {
            if (j + 3 < 20) {
                res = max(res, 1LL * num[i][j] * num[i][j + 1] *
                    num[i][j + 2] * num[i][j + 3]);
            }
            if (i + 3 < 20) {
                res = max(res, 1LL * num[i][j] * num[i + 1][j] *
                    num[i + 2][j] * num[i + 3][j]);
            }
            if (i + 3 < 20 && j + 3 < 20) {
                res = max(res, 1LL * num[i][j] * num[i + 1][j + 1] *
                    num[i + 2][j + 2] * num[i + 3][j + 3]);
            }
            if (i - 3 >= 0 && j + 3 < 20) {
                res = max(res, 1LL * num[i][j] * num[i - 1][j + 1] *
                    num[i - 2][j + 2] * num[i - 3][j + 3]);
            }
        }
    }
cout << res;
return 0;
}