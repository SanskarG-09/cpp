#include<iostream>
using namespace std;

//accessing and printing 2-D array using nested for loop 

int main()
{

     //
    // col=>         0     1    2    0    1   2      0       1     2
    int arr[3] [3]= {10,  20,  30,   11,  22, 33,   555,   666,   777};  
           //
           //          row[0]           row[1]           row[2]
    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3 ; col++)
            cout<<"  "<<arr[row][col];
        cout<<endl;        
    }
    

}