#include <iostream>
using namespace std;
int main()
{
    long long int row,col,swch=0;
    cin>>row>>col;
    int nums[row][col];
    for(size_t i=0; i<row; i++)
    {
        for(size_t j=0; j<col; j++)
    {
        cin>>nums[i][j];
    }
    }
// ===================================
    for(size_t i=0; i<row; i++)
    {
        for(size_t j=0, k=col-1; j<col; j++,k--)
    {
     
     if(j<(col/2))
     {
        swch=nums[i][j];
     nums[i][j]=nums[i][k];
     nums[i][k]=swch;  
     }
     cout<<nums[i][j]<<" "; 
    }
    cout<<endl;
    }

    // for(size_t i=0; i<row; i++)
    // {
    //     for(size_t j=0; j<col; j++)
    // {
    //    cout<< nums[i][j]<<" ";
    // }
    
    // }
    

    return 0;
}