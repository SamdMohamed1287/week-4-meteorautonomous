#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    long long int max=0, min=pow(10,6),swap=0, size,i_min=0,i_max=0;
    cin>>size;
    int nums[size];
    for(long long i=0; i<size; i++)
    {
        cin>>nums[i];
    }
    for(long long i=0; i<size; i++)
    {
        if(nums[i]<min)
        {
            min=nums[i];
             i_min=i;

        }
       
        if(nums[i]>max)
           {
            max=nums[i];
             i_max=i;

        }
    }
    // cout<<nums[2];
swap=nums[i_min];
nums[i_min]=nums[i_max];
nums[i_max]=swap;

 for(long long i=0; i<size; i++)
    {
        cout<<nums[i]<<" ";
    }

    

    return 0;
}