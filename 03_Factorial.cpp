#include<iostream>
using namespace std;
int main()
{
    int n, fact=1;
    cout<<"Enter number to calculate factorial: ";
    cin>>n;

    for(int i=n; i>1; i--)
    {
        fact*=i;
    }
    cout<<"Factorial of "<<n<<" is "<<fact;

    return 0;
}