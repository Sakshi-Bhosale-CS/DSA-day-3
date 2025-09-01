#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int rev = 0;
    int rem,og = n;

    while(n!=0)
    {
        rem = n % 10;
        rev = (rev * 10) + rem;
        n /= 10;
    }

    if(og == rev)
        cout<<og<<" is a palindrome";
    

    else
        cout<<og<<" is not a palindrome";

    return 0 ;
}