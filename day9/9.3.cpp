// Q.3: Write a C++ program to create a class named Product to manage product information and
//      demonstrate heap-based object creation using the new and delete operators in C++.

#include<iostream>
#include<iomanip>
using namespace std;

class Product
{
    private:
        int productId;
        string productName;
        double* price;
        int* quantity;

    public:
        Product(int id,string n,double c,int q)
        {
            productId=id;
            productName=n;
            price=new double(c);
            quantity=new int(q);
        }

        ~Product()
        {
            delete price;
            delete quantity;
        }

        void displayProduct()
        {
            cout<<"Product Id: "<<productId<<endl;
            cout<<"Product Name: "<<productName<<endl;
            cout<<"Product price: "<<*price<<endl;
            cout<<"Product quantity: "<<*quantity<<endl;
        }

        double calculateTotalPrice()
        {
            return (*price) * (*quantity);
        }

        void updateQuantity(int newq)
        {
            *quantity = newq;
        }
};

int main()
{
    int id,q,ch,nq;
    string n;
    double c;

    cin>>ch;

    switch(ch)
    {
        case 1:
        {
            cin>>id;
            cin>>n;
            cin>>c;
            cin>>q;
            cin>>nq;

            Product p1(id,n,c,q);

            cout<<"Initial Total = "<<p1.calculateTotalPrice()<<endl;

            p1.updateQuantity(nq);

            cout<<"Updated Total = "<<p1.calculateTotalPrice()<<endl;
            break;
        }

        case 2:
        {
            cin>>id;
            cin>>n;
            cin>>c;
            cin>>q;
            cin>>nq;

            Product p2(id,n,c,q);

            cout<<"Initial Total = "<<p2.calculateTotalPrice()<<endl;

            p2.updateQuantity(nq);

            cout<<"Updated Total = "<<p2.calculateTotalPrice()<<endl;
            break;
        }

        case 3:
        {
            cin>>id;
            cin>>n;
            cin>>c;
            cin>>q;
            cin>>nq;

            Product p3(id,n,c,q);

            cout<<"Initial Total = "<<p3.calculateTotalPrice()<<endl;

            p3.updateQuantity(nq);

            cout<<"Updated Total = "<<p3.calculateTotalPrice()<<endl;
            break;
        }

        case 4:
        {
            cin>>id;
            cin>>n;
            cin>>c;
            cin>>q;
            cin>>nq;

            Product p4(id,n,c,q);

            cout<<"Initial Total = "<<p4.calculateTotalPrice()<<endl;

            p4.updateQuantity(nq);

            cout<<"Updated Total = "<<p4.calculateTotalPrice()<<endl;
            break;
        }

        case 5:
        {
            cin>>id;
            cin>>n;
            cin>>c;
            cin>>q;
            cin>>nq;

            Product p5(id,n,c,q);

            cout<<"Initial Total = "<<p5.calculateTotalPrice()<<endl;
            
            cout<<fixed<<setprecision(2);
            p5.updateQuantity(nq);

            cout<<"Updated Total = "<<p5.calculateTotalPrice()<<endl;
            break;
        }

        default:
            break;
    }

    return 0;
}