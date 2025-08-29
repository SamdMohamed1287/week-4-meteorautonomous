#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
   long long sz,count=0;
   cin>>sz;
   int p1[sz],p2[sz];
    
   for(int i=0; i<sz; i++)
    { cin>>p1[i];}
    for(int i=0; i<sz; i++)
    { cin>>p2[i];}
    
     sort(p1,p1+sz);
     sort(p2,p2+sz);
    for(int i=0; i<sz; i++)
    { 
        if(p1[i]==p2[i])
        {
            count++;
        }
    }

    if(count==sz)
        {
            cout<<"yes";
        }
        else
        {
            cout<<"no";
        }
    
    
    

    return 0;
}