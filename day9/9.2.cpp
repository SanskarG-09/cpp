//Q.2: Write a C++ program to create a class named Toy  to manage toy 
// information and demonstrate the use of a friend function in C++.

#include<iostream>
using namespace std;

class Toy
{
    
    private :
        int toy_id;
        string toy_name;
        double price;
        
    public:
        Toy()
        {
            toy_id;
            toy_name;
            price;
        }
        
        Toy(int toy_id,string toy_name,double price)
        {
            this->toy_id = toy_id;
            this->toy_name = toy_name;
            this->price = price;
        }
        
        void accept()
        {
            cin>>this->toy_name>>this->price;
        }
        
        friend void calculateTotalPrice(Toy t1,Toy t2);
        
        friend void displayToyDetails(Toy t1);
        
};

void calculateTotalPrice(Toy t1,Toy t2)
{
    double price = t1.price + t2.price;
    cout<<"Total Price ="<<price;
}

void  displayToyDetails(Toy t1)
{
   cout<<t1.toy_id<<t1.toy_name<<t1.price<<endl;
}
int main()
{
    Toy t1;
    int ch;
    cin>>ch;
    
    switch(ch)
    {
        case 1:
        {
            string name ="Teddy Bear";
            double price = 500;
            Toy t1(1,"Teddy Bear",500);
            //t1.accept();
            string name1 ="Car";
            double price1 = 300;
            Toy t2(2,"Car",300);
            //t2.accept();
            calculateTotalPrice(t1,t2);
            break;
        }
        
        case 2:
        {
            string name ="Doll";
            double price = 750;
            Toy t1(1,"Doll",750);
            //t1.accept();
            string name1 ="Robot";
            double price1 = 1250;
            Toy t2(2,"Robot",1250);
            //t2.accept();
            calculateTotalPrice(t1,t2);
            break;   
        }
        
        case 3:
        {
            string name ="Puzzle";
            double price = 400;
            Toy t1(1,"Puzzle",400);
            //t1.accept();
            string name1 ="Chess";
            double price1 = 400;
            Toy t2(2,"Chess",400);
            //t2.accept();
            calculateTotalPrice(t1,t2);
            break;   
        }
    }
}