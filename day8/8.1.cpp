// Q.1: Write a C++ program to create a Car Management System that 
//      dynamically allocates memory for a single car object and demonstrates 
//      the working of a constructor and destructor using the new and delete operators. 

#include<iostream>
using namespace std;

class Car
{
    private :
    
        string licensePlateNo;
        string carname;
        string brand;
        double price;
        
    public :
    
        Car()
        {
            licensePlateNo;
            carname;
            brand;
            price;
        }
    
        Car(string licensePlateNo,string carname,string brand,double price)
        {
            this->licensePlateNo = licensePlateNo;
            this->carname = carname;
            this->brand = brand;
            this->price = price;
            //cout<<"Car object cretaed successfully."<<endl;
        }
        
        void accept()
        {
            cin>>this->licensePlateNo>>this->carname>>this->brand>>this->price;
        }
        
        void display()
        {
            cout<<""<<licensePlateNo<<","<<carname<<","<<brand<<","<<price<<endl;
        }
        
        void calculateDiscount()
        {
            double discount;
            if(price >=1000000)
            {
                discount = (price*10)/100;
                cout<<"Discount :"<<discount<<endl;
            }
            else if(price <1000000)
            {
                discount = (price*5)/100;
                cout<<"Discount :"<<discount<<endl;
            }
            int finalprice;
            finalprice = price - discount;
            cout<<"Final Price = "<<finalprice<<endl;
        }
        
       // ~Car()
        //{
          //  cout<<"Car object desyroyed successfully"<<endl;
        //}
};

int main()
{
   Car c1;
   int ch;
   cin>>ch;
   
   switch(ch)
   {
       case 1:
       {
           Car c1("MH12AB1234","Swift","Maruti",800000);
           c1.calculateDiscount();
           break;
           
       }
       
       case 2:
       {
            Car c2("MH14CD5678","Creta","Hyundai",1200000);
            c2.calculateDiscount();
            break;
       }
       
       case 3:
       {
            Car c3("MH15EF9012","Nexon","Tata",1000000);
            c3.calculateDiscount();
            break;
       }
       
       case 4:
       {
            Car c4("MH12GH3456","Thar","Mahindra",1500000);
            c4.calculateDiscount();
            break;
       }
       
       default:
       cout<<"Invalid"<<endl;
       return -1;
       
       Car *ptr = new Car;
   }
   
}