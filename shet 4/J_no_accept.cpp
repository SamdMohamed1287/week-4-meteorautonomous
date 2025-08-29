#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
    long long size,y=0;
    cin>>size;
   int nums[size];
    for(size_t i=0; i<size; i++)
    {
        cin>>nums[i];
        
    }
 
    sort(nums,nums+(size-1));
     int i=0;
        y=0;
  while(nums[i]==nums[0])
  {
    y++;
    i++;
  }
    if(y%2==0)
        cout<<"Unlucky";
    
    else
     cout<<"Lucky";
  
    return 0;
}