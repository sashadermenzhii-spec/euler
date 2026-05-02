#include <iostream>
#include <cmath>
#include <vector>
#include <string>

using namespace std;

long long chain(long long x) {
    if (x == 1) {
        return 1;
    }
    if (x % 2 == 0) {
        return 1 +(chain (x / 2));
    }
    else {
        return 1 +(chain (x * 3 + 1));
    }
}

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    long long res = 0, num = 0;
    for (int i = 1; i < 1000001; i++) {
        int x = i;
        if (res < chain(x)) {
            num = x;
            res = chain(x);
        }
    }
    cout << num;
return 0;
}