#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int sum = 0;
    int rem,og = n;

    while(n!=0)
    {
        rem = n % 10;
        sum = (sum * 10) + rem;
        n /= 10;
    }

    cout<<"Sum of "<<og<<" is "<<sum;

    return 0 ;
}