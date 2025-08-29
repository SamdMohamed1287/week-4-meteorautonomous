#include <iostream>
using namespace std;
int main()
{
    // int *p;
    // cout<<"the pointer one "<<p<<"\n";
    // cout<<"the pointer two is "<<&p<<"\n";
    // cout<<sizeof(&p)<<"\n";

    // ==================================
    //  int* ptr= nullptr;
    //  size_t size=5;
    //  ptr= new int[size];
    //  cout<<"the adress or array:  "<<ptr<<endl;
    //  cout<<"the adress or ptr:  "<<&ptr<<endl;

    //  delete [] ptr;

    //  cout<<"the adress or array:  "<<ptr<<endl;
    //  cout<<"the adress or ptr:  "<<&ptr<<endl;

    // =======================
    // size_t size =6;
    // cout<<size;

    // ======================================
    // int *pointer =nullptr;
    // int names[5]{1,2,3,4,0};
    // pointer=names;
    // while((*pointer)!=0)
    // {
    //     cout<<*pointer<<endl;
    //     pointer++;
    // }

    // cout<<"=====================\n";
    // pointer=names;
    // while((*pointer)!=0)
    // {
    //     cout<<*pointer++<<endl;
        
    // }
    //  ================
    // cout<<boolalpha;
    char name[]="frank";
    char *ptr1=name;
    char *ptr2=name+4;
    cout<<"the difference chars between "<<name<<"and pointer2 "<<(ptr2-ptr1)<<" from "<<name[0];




    return 0;
}