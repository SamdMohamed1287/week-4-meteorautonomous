#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    long long size,comp=pow(10,5),y;
    cin>>size;
    long long nums[size];
    for(size_t i=1; i<size; i++)
    {
        cin>>nums[i];
        // comp=nums[i];
        // for(int j=0; j<size; j++)
        // {
        //     if
        // }
        if(nums[i]<comp)
        {
            comp=nums[i];
            y=i;
        }
    }
    cout<<comp<<" "<<y;
    
    return 0;
}