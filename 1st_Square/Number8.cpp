#include <iostream>
#include <cmath>

using namespace std;

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    long long res = 0;
    int N = 1000, lim = 13;
    string x;
    cin >> x;
    for (int i = 0; i < N - lim; i++) {
        long long pr = 1;
        for (int j = i; j < i + lim; j++) {
            pr *= (x[j] - '0');
        }
        res = max(res, pr);
    }
    cout << res;
    return 0;
}