#include <iostream>
using namespace std;
int main()
{
    int size,swch;
    cin>>size;
    int nums[size];
    for(int i=0; i<size; i++)
    {
        cin>>nums[i];
    }

    for(int i=0; i<size; i++)
    {
        
        for(int j=i; j<size; j++)
        {
            if(nums[j]<nums[i])
            {
               swch=nums[j];
                nums[j]=nums[i];
                nums[i]=swch;
            }
        }
        
    }

     for(int i=0; i<size; i++)
    {
        cout<<nums[i]<<" ";
    }

    

    return 0;
}