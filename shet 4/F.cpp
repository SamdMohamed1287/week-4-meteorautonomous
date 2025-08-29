#include <iostream>
using namespace std;
int main()
{
   size_t size;
   cin>>size;
   long long swtch , nums[size];
   
   for(size_t i=0 ; i<size; i++)
   {
    cin>>nums[i];
   }

    
    for(size_t i=0, j=size-1 ; i<(size/2); i++,j--)
    {
        swtch =nums[i];
        nums[i]=nums[j];
        nums[j]=swtch;
       
    }
   for(size_t i=0 ; i<size; i++)
   {
    cout<<nums[i]<<" ";
   }



    
    return 0;
}