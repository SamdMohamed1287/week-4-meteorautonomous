//foe now it gives me time limit exceed and i cant raelly get the right way to solve it but im gonna do it 
#include <iostream>
using namespace std;
int main()
{
    long long n,q;
    cin>>n>>q;
    long long l,r;
    long long int num[n];
    for(size_t i=0; i<n; i++)

     
    for(int i=0; i<q; i++)
    {
        int sum=0;
        cin>>l>>r;
        for(int j=l-1; j<=r-1; j++)
        {
            sum+=num[j];
        }
        cout<<sum<<endl;
    }



    return 0;
}