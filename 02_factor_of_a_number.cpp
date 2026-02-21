#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Input: ";
    cin>>n;

    cout<<"Factors of "<<n<<" are ";
    for(int i=1; i<=n; i++)
    {
        if(n%i==0)
            cout<<i<<", ";
    }
    cout<<"\b\b ";
}


ye change hue hai