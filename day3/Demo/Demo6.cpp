// 2-D array
#include<iostream>
using namespace std;
int main()
{
    // col=>         0     1    2    0    1   2      0       1     2
    int arr[3] [3]= {10,  20,  30,   11,  22, 33,   555,   666,   777};  
           //
           //          row[0]           row[1]           row[2]


      cout<<"2nd person 2nd details=>"<<arr[1][1]<<endl; //22
      cout<<"1st person 3rd details=>"<<arr[0][2]<<endl; //30
      cout<<"3rd person 1st details=>"<<arr[2][0]<<endl; //555
}