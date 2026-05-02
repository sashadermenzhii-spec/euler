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
    int N = 2000000;
    vector <int> Primes(N, 1);
    Primes[0] = 0;
    Primes[1] = 0;
    for (int i = 0; i * i < N; i++) {
        if (Primes[i] == 1) {
            for (int j = 2*i; j < N; j = j + i) {
                Primes[j] = 0;
            }
        }
    }
    for (int i = 0; i < N; i++) {
        if (Primes[i] == 1) {
            res = res + i;
        }
    }
    cout << res;
    return 0;
}