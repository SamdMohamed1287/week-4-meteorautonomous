#include <iostream>
#include<limits.h>
using namespace std;
int main()
{
    size_t tstc;
    cin>>tstc;
    int mx=INT_MIN;
    int comp; 
    for(int i=0; i<tstc; i++)
    {
        size_t size;
        cin>>size;
        int num[size];

        for(int p=0; p<size; p++)
            {
                cin>>num[p];
            }

        for(int fe=0; fe<size; fe++)
        {
            comp=INT_MIN;
            mx=INT_MIN;
            for(int j=fe; j<size; j++)
            {
                mx=max(comp,num[j]);
                comp=mx;
                cout<<mx<<" ";
              
            }
             
        }
        cout<<endl;

    } 

    return 0;
}