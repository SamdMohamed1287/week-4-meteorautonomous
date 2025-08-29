#include <iostream>
#include <string>
using namespace std;
int main()
{
    long long sum=0,size;
    string digits;
    cin>>size>>digits;
   for(int i=0; i<size;i++)
   {
    digits[i]-=48;
    sum+=digits[i];
   }
    cout<<sum;

    return 0;
}