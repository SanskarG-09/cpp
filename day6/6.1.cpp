#include<iostream>
using namespace std;

void calculateArea(int side)
{
    cout<<"Area of Square = "<<side*side<<endl;
}

void calculateArea(int length,int breadth)
{
    cout<<"Area of Rectangle = "<<length*breadth<<endl;
}

void calculateArea(double radius)
{
    cout<<"Area of Circle = "<<3.14*radius*radius<<endl;
}
int main()
{
    int n;
    cin>>n;
    
    switch(n)
    {
        case 1:
        calculateArea(5);
        break;
        
        case 2:
        calculateArea(10,5);
        break;
        
        case 3:
        calculateArea(7.0);
        break;
        
        case 4:
        calculateArea(8);
        break;
        
        case 5:
        calculateArea(2.5);
        break;
        
        default:
        return -1;
    }
    
   // if(n==5)
//    {
  //      calculateArea(5);
//    }
  //  else if(n==10)
    //{
      //  calculateArea(10,5);
    //}
//    else if(n==7.0)
  //  {
      //  calculateArea(7.0);
    //}
    //else if(n==8)
//    {
  //      calculateArea(8);
//    }
  //  else if(n==2.5)
    //{
      //  calculateArea(2.5);
    //}
    //return 0;
}