#include <iostream>
using namespace std;

int main()
{
    int nums[]={1,1,1,1,1,1,1,1,1,1};
    for(int val : nums)
    {
        val=40;
        cout<<val<<" ";
    }
    
    for(int val : nums)
    cout<<val<<" ";
    



    return 0;
}