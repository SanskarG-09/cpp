#include<iostream>
using namespace std;
//copy constructor
class Point
{
    private:
        int x; //data member of point class
        int y; //data member of point class
    public:
        //constructor
        Point()
        {
            //Init data members of class POint
            x=10;
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }

         //constructor
        Point(int n1, int n2)
        {
            //Init data members of class POint
            x=n1;
            y=n2;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        //copy constructor
        Point(const Point & p1) //p1 is reference
        {   
            // this=> address of obj p2
            // //coping logic
            // p2.x = p1.x;
            this->x= p1.x; //11
            // p2.y = p1.y;
            this->y=p1.y;    //22
            cout<<"Inside the copy constructor"<<endl;
        }


         //member function of class
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
        }
        

};//end of Point class


int main()
{
    Point p1(50,80); //p1 is existing obj

    //Q. Delcare new obj called as P2 should be
    //exact copy of existing obj P1 ?
    Point p2=p1; // here impplicitly copy constructor
    //will be called and reference of obj p1 will be passed
    //to the copy constructor and address of obj p2 will be
    //passed to the copy constructor in the form of this pointer

    cout<<"Obj p1=>"<<endl;
    p1.display();

    cout<<"Obj p2=>"<<endl;
    p2.display();
    
}