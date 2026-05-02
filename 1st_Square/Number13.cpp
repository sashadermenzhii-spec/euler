#include <iostream>
#include <cmath>
#include <vector>
#include <string>

using namespace std;

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    long long res = 0, num = 0;
    vector<string> numbers (100);   
    for (int i = 0; i < 100; i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < numbers.size(); i++) {
        string num = numbers[i];          
        string part = num.substr(0, 15);  
        res += stoll(part);   
    }
    string result = to_string(res);
    cout << result.substr(0, 10) << endl;
return 0;
}