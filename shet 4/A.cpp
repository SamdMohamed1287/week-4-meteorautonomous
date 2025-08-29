#include <iostream>
using namespace std;
int main()
{
    long long int sum=0, size;
    cin>>size;
    int nums[size];
    for(int i=0; i<size; i++)
    {
        cin>>nums[i];
        sum+=nums[i];
    }
    if(sum>=0)
    {
        cout<<sum;
    }
    else
    {
        cout<<sum*-1;
    }

    return 0;
}