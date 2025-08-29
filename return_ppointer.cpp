#include <iostream>
using namespace std;

int * create(size_t size, int value)
{
    int* ptr=new int[size];
    for(size_t i=0; i<size; i++)
    {*(ptr+i)=value;}
    return ptr;
}
void show(int *ptr, int size)
{
    for(size_t i=0; i<size; i++)
    {cout<<*ptr<<" 100";}
}


int main()
{
    cout<<"how many int  do you want\n";
    int size; 
    cin>>size;
    cout<<"what value you want to initialize\n";
    int value;

    cin>>value;
    
    int* my_array=nullptr;
    my_array=create(size, value);
    show(my_array, size);

    // =======================================
    my_array;

    return 0;
}