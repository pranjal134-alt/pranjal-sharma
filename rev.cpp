#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0, d, r;
    cin >> n;
    while (n > 0)
        d = n % 10;
    sum = (sum * 10) + d;
    n = n / 10;
    cout << "the sum is =" << sum;
    return 0;
}
