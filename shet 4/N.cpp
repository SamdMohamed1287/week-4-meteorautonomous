#include <iostream>
using namespace std;
int main()
{
    int a, b,sz,count=0;
    cin>>a>>b;
    sz=a+b+1;
    char check[sz];

    for(int i=0; i<sz; i++)
    { cin>>check[i];}

    for(int i=0; i<sz; i++)
    {
        if(i==a)
        {
            if(check[a]=='-')
            {
               count++;
            }

        }
        else
        {
            if(int(check[i])>=48 && int(check[i])<=57)
            {
                count++;
            }
        }
    }
    if(count==a+b+1)
    {
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }

    return 0;
}