#include <iostream>
using namespace std;
int main()
{
    size_t size; 
    cin>>size;
    long long target, y, p=0 ;
    int nums[size];
   

    for( int i=0; i<size; i++)
    {
        cin>>nums[i];
        
        
    }
     cin>>target;
    for( int i=0; i<size; i++)
    {
       p++;
       if(nums[i]==target)
       {
          y=i;
          break;
       }
    }
    if(p!=size)
    {
         cout<<y;
    }
    else{
        cout<<-1;
    }
   


    return 0;
}