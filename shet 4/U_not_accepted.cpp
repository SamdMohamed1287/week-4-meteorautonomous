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
    for(long long i=0; i<m; i++)
    {
      for(long long j=0; j<n; j++)
      {

      //   if(n1[j]==n1[j-1])
      //   {
      //    continue;
      //   }
        if(n1[j]==m1[i])
        {
         main.push_back(n1[j]);
            sub.push_back(m1[i]);
        }
            
      
      }
    }
    for(int i=0;i<main.size();i++)
    {
      // cout<<main.at(i)<<" ";
      for(int k=0;k<sub.size();k++)
    {
      // cout<<sub.at(i)<<" ";
      if(main.at(i)==sub.at(k))
      {
         cnt++;
      }
    }
    }
    if(cnt==main.size())
    {
      cout<<"YES";
    }
    else
    {
      cout<<"NO";
    }
     
    

    return 0;
}