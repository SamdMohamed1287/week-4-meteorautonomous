// after implementing and with some hint about binary search i cant move to the real answer i think its gonna be infinite loop 
// or looks like recursive so i cant do it without using function honestly .. if i got any near idea i will do it 
// i will see some content if i reached to nothing 
#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
    long long n,q;
    cin>>n>>q;
    long long nums[n];
    for(size_t i=0; i<n; i++)
    {cin>>nums[i];}
    sort(nums,nums+1);
  
    for(int i=0; i<q; i++)
    {
        int target,swch;
        cin>>target;
        long long begin=0;
        long long end=n-1;
        long long  middle=(begin+end)/2;
        if(nums[middle]==target)
        {
            cout<<"found";
        }
        else
        {
            while(nums[middle]!=target)
            {
                if(target<nums[middle])
                {
                    swch=end;
                    middle=(begin+end)/2;
                    end=swch;


                }
                else if(nums[middle]!=target)
                {

                }
                else
                {

                }
                
            }
        }


    }
     
    


    return 0;
}