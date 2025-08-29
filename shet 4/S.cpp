#include <iostream>
using namespace std;
int main()
{
    long long r,c,cnt=0;
    cin>>r>>c;
    int test[r][c];
    for(size_t i=0; i<r; i++)
    {
         for(size_t j=0; j<c; j++)
    {
        cin>>test[i][j];
    }
    }
     long long wanted;
    cin>>wanted;
    cnt=0;
    for(size_t i=0; i<r; i++)
    {
       
         for(size_t j=0; j<c; j++)
    {
        if(wanted==test[i][j])
        {
            cnt++;
        }
       
    }
    }

    if(cnt>0)
    {
    cout<<"will not take number";
    }
    else
    {
    cout<<"will take number";
    }


    return 0;
}