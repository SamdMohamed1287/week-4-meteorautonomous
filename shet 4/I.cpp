#include <iostream>
#include<limits.h>
using namespace std;
int main()
{
   size_t  test_case;
   cin>>test_case;

for(size_t i=0; i<test_case; i++)
{
    // declaring for variables needs to be redeclared every test case
    long  size, result=0;
    int comp;
    cin>>size;
    comp=INT_MAX;
    result=0;
   int nums[size];

    // the input
    for(size_t l=0; l<size; l++)
    {
        cin>>nums[l];
    }



    // the calculation
    for(size_t j=1; j<=size; j++)
    {
         for(size_t k=j+1; k<=size; k++)
    {
        result=nums[j-1]+nums[k-1]+k-j;

        if(result<comp)
        {
            comp=result;
        }
        
    }
    }
    cout<<comp<<endl;
}
    return 0;
}