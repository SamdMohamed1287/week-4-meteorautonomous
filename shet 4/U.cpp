#include <iostream>
#include <vector>
using namespace std;
int main()
{
    long long int n,m,chk1=0 , chk2=0 , cnt=0;
    cin>>n>>m;
   //  n1 for main array ,m1 foe sub array
    long long n1[n],m1[m];
   //  main array

    for(size_t i=0; i<n; i++)
    {
       cin>>n1[i];
    }

   //  sub array 
    for(size_t i=0; i<m; i++)
    {
       cin>>m1[i];
    }
    vector<long long> main;
    vector<long long> sub;
    // =======================================
    int j=0;
    for(long long i=0; i<n;i++)
    {
      
        if(n1[i]==m1[j])
        {
        j++;
        } 

    if(j>=m)
    {
      break;
      
    }
    }

    if(j>=m)
    {
      cout<<"YES";
      
    }
    else
    {
      cout<<"NO";
    }
     
    

    return 0;
}