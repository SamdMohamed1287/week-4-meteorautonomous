#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<long long> test;
    // vector<int>* p=nullptr;
   long long  n=0,input=0;
   cin>>n;
    // int x=0 ,y=1;
    if(n==1)
    {
        cout<<0;
        test.push_back(0);//index 0
    }
    else if(n==2)
    {
        cout<<1;
        test.push_back(1);//inex 1
    }
    else if(n>2)
    {
        test.push_back(0);
        test.push_back(1);
        // ptr=test.begin()+2;
        for(long long i=2 ; i<n ; i++)
        {
            input=test.at(i-1) + test.at(i-2);
            test.push_back(input);
        }
        cout<<test.at(n-1);
    }

    return 0;
}