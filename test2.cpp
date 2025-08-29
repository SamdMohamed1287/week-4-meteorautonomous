#include <iostream>
#include <vector>
#include <array>
using namespace std;
// void mult(int* x)
// {
// *x *=2;
    
// }

void show(vector<string>* ptr)
{
    for(auto str: *ptr)
    {
        cout<<str<<" "<<endl;
    }
}

// why wrong
// void t(int* ptr, int sentinal)
// void t(array<int,4> ptr, int sentinal)
// {
//     for(auto num: *ptr)
//     {
//         cout<<num<<" "<<endl;
//     }
// }

void t(int* ptr, int sentinal)
{
    while(*ptr!=sentinal)
    {
        cout<<*ptr<<" "<<endl;
        ptr++;
    }
}


int main()
{
    // int x;
    // cin>>x;
    // int *ptr=&x;
    // mult(&x);
    // cout<<x<<endl;
    // cout<<"====================================\n";
    //  mult(ptr);
    // cout<<x<<endl;

// ================================
vector <string> stu={"sama","ahmed","taha"};
 show(&stu);

//  ==================================
int nums[]={10,20,30,-1};
int * pttr =nums;
t(pttr, -1);

// ====================================
// array<int,4> nums={10,20,30,-1};
// array<int,4> * pttr =nums;
// t(*pttr, -1);

    return 0;
}