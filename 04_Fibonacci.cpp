#include<iostream>
using namespace std;
int main()
{
    int a=0,b=1,next,n;
    cout<<"How many fibonacci series do you want? : ";
    cin>>n;
    cout<<"Fibonacci Series are: "<<a<<" "<<b;
    for(int i=1; i<=n-2; i++)
    {
        next=a+b;
        a=b;
        b=next;
        cout<<" "<<next;
    }

    return 0;
}