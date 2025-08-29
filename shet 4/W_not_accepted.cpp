#include <iostream>
using namespace std;
int main()
{
    long long int row,col,swch=0;
    cin>>row>>col;
    int nums[row][row];
    for(size_t i=0; i<row; i++)
    {
        for(size_t j=0; j<col; j++)
    {
        cin>>nums[i][j];
    }
    }

    for(size_t i=0; i<row; i++)
    {
        for(size_t j=0, k=col-1; j<(col/2); j++,k--)
    {
     swch=nums[i][j];
     nums[i][j]=nums[i][k];
     nums[i][k]=swch;   
    }
    }

    for(size_t i=0; i<row; i++)
    {
        for(size_t j=0; j<col; j++)
    {
       cout<< nums[i][j]<<" ";
    }
    cout<<endl;
    }
    

    return 0;
}