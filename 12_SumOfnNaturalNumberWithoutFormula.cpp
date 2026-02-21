#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter any natural number: ";
    cin>>n;
    int sum=0;
    for(int i=1; i<=n; i++)
    {
        sum=sum+i;
        cout<<i<<"+";
    }
    cout<<"\b = "<<sum;
    return 0;
}
