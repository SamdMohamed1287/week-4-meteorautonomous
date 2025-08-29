/*
gives error ate test 5 on codeforces 
too much loops takes too much time 
the lines commented are for testing the code
*/
#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    int tstc,count=0,sum=0;
    cin>>tstc;

    for(size_t i=0; i<tstc; i++)
    {
        size_t size;
        cin>>size;
        long long nums[size];
        int m;

        for(size_t l=0; l<size; l++)
        {
            cin>>nums[l];
        }
        count=0;
        for(size_t j=0; j<size;j++ )
        {
         for(int h=0;h<size; h++) 
         {
            sum=0;
            count=0;
            for(int k=j; k<=h; k++)
            {
                // cout<<nums[k]<<" ";
                if(nums[k]>sum)
                sum=nums[k];
                count++;
            }
            if(count)
             cout<<sum<<" ";
            // count++;
         }   
        
            //   count-=j;
        //    cout<<count;
            // m++;

        }
        // cout<<count;
        cout<<endl;
    }
  
    return 0;
}