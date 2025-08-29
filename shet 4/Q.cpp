#include <iostream>
#include <vector>
using namespace std;
int main()
{
    size_t test;
    cin>>test;
    for(int i=0; i<test; i++)
    {
        long long count;
        count=0;
        size_t size;
        cin>>size;
        long long play[size];
        for(size_t k=0; k<size; k++)
        {
            cin>>play[k];
        }
       count=size;
        for(size_t m=0; m<size; m++)
        {
            
            for(size_t j=m+1; j<size; j++)
            {
                
               
                 if(play[j-1]<play[j])
                {
                    count++;
                }
                else{
                    break;
                }
            }
           
        }
         cout<<count<<endl;

    }
  
    return 0;
}