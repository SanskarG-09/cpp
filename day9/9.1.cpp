//Q.1: Write a C++ program to manage the marks of 
//     multiple students using a dynamic array.

#include<iostream>
#include<iomanip>
using namespace std;

class Student
{
    private:
        int* marks;
        int size;
    
    public:
    Student()
    {
        marks=nullptr;
        size = 0;
    }
    
    ~Student()
    {
        delete[] marks;
    }
    void acceptMarks(int s)
    {
        size = s;

        int i;
        marks = new int[size];
        for(i=0;i<size;i++)
        {
            cin>>marks[i];
        }
    }

    int calculateTotal()
    {
        int total=0;
        for(int i=0;i<size;i++)
        {
            total += marks[i];
        }
        return total;
    }
    
    float calculateAverage()
    {
        return (double)calculateTotal()/size;
    }

    int findHighestMarks()
    {
        int high=marks[0];
        for(int i=0;i<size;i++)
        {
            if(high<marks[i])
            {
                high=marks[i];
            }
        }
        return high;
    }
    
    int findLowestMarks()
    {
        int low=marks[0];
        for(int i=0;i<size;i++)
        {
            if(low>marks[i])
            {
                low=marks[i];
            }
        }
        return low;
    }
    void displayMarks()
    {
        cout<<"Total Marks = "<<calculateTotal()<<endl;
        cout<<"Average Marks = "<<fixed<<setprecision(2)<<calculateAverage()<<endl;
        cout<<"Highest Marks = "<<findHighestMarks()<<endl;
        cout<<"Lowest Marks = "<<findLowestMarks()<<endl;
    }
};

int main()
{
    Student s;
    int size;
    int ch;
    cin>>ch;
    switch(ch)
    {
        case 1:
            cin>>size;
            s.acceptMarks(size);
            s.displayMarks();
            break;
        case 2:
            cin>>size;
            s.acceptMarks(size);
            s.displayMarks();
            break;
        case 3:
            cin>>size;
            s.acceptMarks(size);
            s.displayMarks();
            break;
        case 4:
            cin>>size;
            s.acceptMarks(size);
            s.displayMarks();
            break;
        default:
            break;
    }
}