#include <iostream>
int main()
{
    int n, i, j;
    cin >> n;
    for (I = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)
        {
            cout << "";
        }
        for (j = i; j <= 2 * i - 2; j++)
        {
            cout << j << "";
        }
        for (j = 2 * i - 2; j >= i; j--)
        {
            cout << j << "";
        }
        cout << endl;
    }
    return 0;
}