#include<iostream>
using namespace std;
int main()
{
    int b,p,t;
    cout<<"Enter base: ";
    cin>>b;
    cout<<"Enter power: ";
    cin>>p;
    
    t=b;
    for(int i=1; i<p; i++)
    {
        t=t*b;
        cout<<b<<"x";
    }
    cout<<b<<" = "<<t;
    
    return 0;

}