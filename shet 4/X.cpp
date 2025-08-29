#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
   long long row,col;
   cin>>row>>col;

   char grid[row][col];
   for(size_t i=0; i<row; i++)
    {
        for(size_t j=0; j<col; j++)
    {
        cin>>grid[i][j];
    }
    }
    /* {x,x,x}
       {00,01,02}
       ==========
       {x,.,x}
       {10,11,12}
       ===========
       {x,x,x}
       {20,21,22}
       الانكدس يكون 1 2 3 
       */

       long long x,y;
       cin>>x>>y;
       x--; //row;
       y--; //col
       grid[x][y]=='x';
       
       if(grid[x][min(col-1,y+1)]=='x' && grid[x][max(0ll,y-1)]=='x'&& 
        grid[min(row-1,x+1)][y]=='x' && grid[min(row-1,x+1)][min(col-1,y+1)]=='x' && grid[min(row-1,x+1)][max(0ll,y-1)]=='x'
        && grid[max(0ll,x-1)][y]=='x' && grid[max(0ll,x-1)][min(col-1,y+1)]=='x' && grid[max(0ll,x-1)][max(0ll,y-1)]=='x' )
        {
            cout<<"yes";
        }
        else{
            cout<<"no";
        }


    

    return 0;
}