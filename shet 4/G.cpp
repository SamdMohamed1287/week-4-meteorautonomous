#include <iostream>
using namespace std;
int main()
{
   size_t size;
   cin>>size;
   long long swtch , nums[size], count=0;
   
   for(size_t i=0 ; i<size; i++)
   {
    cin>>nums[i];
   }

    
    for(size_t i=0, j=size-1 ; i<(size/2); i++,j--)
    {
        if(nums[i]==nums[j])
        {
            count++;
        }
    }
    if(count==size/2)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
  


    
    return 0;
}