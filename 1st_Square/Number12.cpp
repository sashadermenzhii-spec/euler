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
    long long res = 0, n = 0, count = 0;
    while (n <= 500) {
        long long div = 2, num;
        count++;
        num = count * (count + 1) / 2;
        for (long long i = 2; i*i < num; i++) {
            if ((num % i) == 0) {
                while ((num % i) == 0) {
                    div += 2;
                    num = num / i;
                }
            }
        }
        if (num > 1) {
            div += 2;
        }
        n = div;
    }
    cout << count * (count + 1) / 2;
return 0;
}