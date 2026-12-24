#include<iostream>
using namespace std;
//deep copy
class Point
{
        int x; //data member
        int * y; //pointer //data member
    public:
        Point()
        {
            x=10;
            y= new int(20);//new op will allocate the dynamic memory
            //in heap section and that memory will be init with
            //the value 20 and at last its address will be return
            //and it will be stored in data member pointer y. 
        }
            //    10      20
        Point(int a , int b)
        {
            x=a;
            y= new int(b);//new op will allocate the dynamic memory
            //in heap section and that memory will be init with
            //the value 20 and at last its address will be return
            //and it will be stored in data member pointer y. 
        }
        //copy constructor
        Point(const Point & p1)
        {
            //coping logic
            //this=> address of obj p2
            this->x = p1.x;
            this->y = new int(*p1.y);
            cout<<"Inside the copy constructor of Point class"<<endl;
        }
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<*y<<endl;
        }

        void setY(int a)
        {
            *y= a; //modification of data member y 
        }
};


int main()
{
    Point p1(10,20); //existing obj of Point class
    Point p2= p1; //compiler provided copy constructor will 
    //get called as user does not provided the copy constructor 
    //in the class.
    cout<<"obj p1"<<endl;
    p1.display();
    cout<<"obj p2"<<endl;
    p2.display();
    p2.setY(40);

    cout<<"==After Modification=="<<endl;
      cout<<"obj p1"<<endl;
    p1.display();
    cout<<"obj p2"<<endl;
    p2.display();
    p2.setY(40);

}