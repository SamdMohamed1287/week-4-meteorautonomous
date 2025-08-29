#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    long long d,sum_main=0, sum_sec=0;
    cin>>d;
    int test[d][d];
    for(size_t i=0; i<d; i++)
    {
         for(size_t j=0; j<d; j++)
    {
        cin>>test[i][j];
    }
    }
 sum_main=0,sum_sec=0;
    for(size_t i=0, k=(d-1); i<d; i++,k--)
    {
       
         for(size_t j=0; j<d; j++)
 
        {
          if(i==j)
          sum_main+=test[i][j];
           
        }
         if(k>=0)
        sum_sec+=test[i][k];

    }
cout<<abs(sum_main-sum_sec);

    return 0;
}