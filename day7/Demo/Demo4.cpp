#include<iostream>
using namespace std;

//static data member
class test
{
    private:
        static int count; //static data member
        int temp; //non static data member
    public:
        //constructor
        test()
        {
            temp=10; //init of non static data member
        }
        void print()
        {
            cout<<"count=>"<<++count<<endl;
            cout<<"temp=>"<<++temp<<endl;
        }

};
int test::count=10; //define or init static data memeber globaly (out side the class)
int main()
{
    test t1,t2,t3;
    t1.print();
    t2.print();
    t3.print();
    

}