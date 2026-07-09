#include <iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Enter The Number: ";
    cin>>x;
    if (x<0) {cout<<"Not a Palindrome"<<endl;}
    int reversed=0;
    int n=x;
    while(n!=0)
    {
        int lastdigit = n % 10;
        reversed = (reversed * 10) + lastdigit;
        n = n / 10;
    }
    if(x==reversed)
    {
        cout<<"Palindrome Number!"<<endl;
    }
    else 
    {
        cout<<"Not a Palindrome"<<endl;
    }
    return 0;
}