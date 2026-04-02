#include <iostream>
using namespace std;
int main()
{
    int i, j, n, k = 1;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)
        {
            cout << "\t";
        }

        for (j = 1; j <= 2 * i - 1; j++)
        {
            cout << k << "\t";
            k++;
        }
        cout << endl;
    }
    return 0;
}