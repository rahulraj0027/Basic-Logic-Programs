#include <iostream>
using namespace std;
int main()
{
    int n, flag = 0;
    cout << "Enter a no. to check for prime: ";
    cin >> n;

    if (n > 1)
    {
        for (int i = 2; i < n / 2; i++)
        {
            if (n % i == 0)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 1)
            cout << n << " is not a Prime Number";
        else
            cout << n << " is a Prime Number";
    }
    else
        cout<<n<<" is not a Prime Number";
}