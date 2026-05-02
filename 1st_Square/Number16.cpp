#include <iostream>
#include <cmath>
#include <vector>
#include <string>
#include <stack>

using namespace std;

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    stack<int> num;
    num.push(1);
    for(int i = 0; i<1000; i++) {
        int carry = 0;
        stack<int> num2;
        while(!num.empty()) {
            int dig = num.top() * 2;
            int dig2 = dig % 10 + carry;
            carry = floor(dig / 10);
            num2.push(dig2);
            num.pop();            
        }
        if(carry > 0) {
            num2.push(carry);
        }
        while(!num2.empty()) {
            num.push(num2.top());
            num2.pop();
        }
    }

    int sum = 0;
    while(!num.empty()) {
        cout << num.top();
        sum += num.top();
        num.pop();
    }
    cout << endl << "sum = " << sum;
    return 0;
}