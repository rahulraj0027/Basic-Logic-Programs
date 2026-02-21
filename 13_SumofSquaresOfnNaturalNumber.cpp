#include<iostream>
using namespace std;
int main()
{
    int n, sum=0;
    cout<<"Enter any natural number: ";
    cin>>n;
    for(int i=1; i<=n; i++)
        sum=sum+(i*i);
    cout<<"Required Sum = "<<sum;

    return 0;
}