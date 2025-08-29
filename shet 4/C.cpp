#include <iostream>
using namespace std;
int main()
{
    int size, elements;
    cin>>size;
 int nums[size];
    for(int i=0; i<size; i++)
    {
        cin>>nums[i];
        if(nums[i])
        nums[i]=1;
        else if(nums[i]<0)
        nums[i]=2;
    }

    for(int i=0; i<size; i++)
    {
        cout<<nums[i]<<" ";
    }

    return 0;
}