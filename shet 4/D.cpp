#include <iostream>
using namespace std;
int main()
{
    int size, elements;
    cin>>size;
 int nums[size];
    for(int i=0; i<size; i++)
    {
        cin>>nums[i];
        if(nums[i]<=10)
        {
        //    A[0] = 1
           cout<<"A["<<i<<"]"<<" = "<<nums[i]<<endl; 
        }
        
    }
    
    return 0;
}