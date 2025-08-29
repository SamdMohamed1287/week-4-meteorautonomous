#include <iostream>
using namespace std;
int main()
{
    long long test_num,count2=0;
    cin>>test_num;
    int test[test_num];
    for(size_t i=0; i<test_num; i++)
    {
        cin>>test[i];
    }

    while(1)
    {
        long long count1=0;
        for(size_t i=0; i<test_num; i++)
    {
        

        if(test[i]%2==0)
        {
            count1++;
        }
        test[i]/=2;
    }
    if(count1==test_num)
    {
        count2++;

    }
    else{
        break;
    }
    }
    cout<<count2;

    return 0;
}