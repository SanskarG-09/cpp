#include<iostream>
using namespace std;
//insertion and extraction operator
//overloading
class Point
{
        int x; //data member
        int  y;  //data member
    public:
        Point()
        {
            x=10;
            y= 20;
        }
            //    10      20
        Point(int a , int b)
        {
            x=a;
            y=b;
        } 
        void accept()
        {
            cout<<"Enter x=";
            cin>>x;
            cout<<"Enter y=";
            cin>>y;
        }
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
        friend istream& operator>>(istream&, Point&);//friend functiondeclaration
        friend ostream& operator<<(ostream & os, Point&p1);//friend functiondeclaration
};

//overloading the >> oeprator as non member function
istream& operator>>(istream &is, Point & p1 )
{
    is>>p1.x>>p1.y;
    return is;
}

//overloading the << oeprator as non member function
ostream& operator<<(ostream & os, Point& p1)
{
    os<<"("<<p1.x<<","<<p1.y<<")"<<endl; //(x,y)
    return os;
}


int main()
{
    Point p1; //p1 is obj of point class
    cout<<"Enter the value of x and y=>";
    cin>>p1; //p1.accept();
    cout<<p1;// p1.display();

}