#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    long long elements, range;
    cin>>elements>>range;
    int nums[elements];
      for(size_t i=0; i<elements; i++)
    {
       cin>>nums[i];
    }
    sort(nums,nums+elements);
int count=0;
 int j=0;
     for(size_t i=1; i<=range; i++)
    {
    //    for(size_t j=0; j<elements; j++)
    // {
    //    if(nums[j]==i)
    //    {
    //     count++;
    //    }

    // }
    count=0;
   
    while(nums[j]==i)
    {
        count++;
        j++;
    }
    // if(count>0)
    // {
    cout<<count<<"\n";
    // }
   
    }

    return 0;
}