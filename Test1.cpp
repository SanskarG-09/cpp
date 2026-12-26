//Q.Write a C++ program to create a class named Student to manage
//  student information and demonstrate Function Overloading using 
//  multiple member functions with the same name but different parameter lists.
#include<iostream>
using namespace std;

class Std
{
    private :
    
        int std_id;
        string std_nm;
        int theory_ms;
        int lab_ms;
        int internal_ms;
        int total_ms;
        
    public :
    
        Std()
        {
            std_id = 0;
            std_nm = "";
            theory_ms = 0;
            lab_ms = 0;
            internal_ms = 0;
            total_ms = 0;
            
        }
        
        Std(int std_id,string std_nm,int theory_ms,int lab_ms,int internal_ms,int total_marks)
        {
            this->std_id = std_id;
            this->std_nm = std_nm;
            this->theory_ms = theory_ms;
            this->lab_ms = lab_ms;
            this->internal_ms = internal_ms;
            this->total_ms = total_ms;
        }
        
        int getStdId()
        {
            return std_id;
        }
        
        string getStdNm()
        {
            return std_nm;
        }
        
        int getTheoryMs()
        {
            return theory_ms;
        }
        
        int getLabMs()
        {
            return lab_ms;
        }
        
        int getInternalMs()
        {
            return internal_ms;
        }
        
        int getTotalMs()
        {
            return total_ms;
        }
        
        int calculate_ms(int theory_ms)
        {
            this->theory_ms = theory_ms;
            total_ms = theory_ms;
            
            return total_ms;
        }
        
        int calculate_ms(int theory_ms,int lab_ms)
        {
            this->theory_ms = theory_ms;
            this->lab_ms = lab_ms;
            total_ms = theory_ms + lab_ms;
            
            return total_ms;
        }
        
        int calculate_ms(int theory_ms,int lab_ms,int internal_ms)
        {
            this->theory_ms = theory_ms;
            this->lab_ms = lab_ms;
            this->internal_ms = internal_ms;
            total_ms = theory_ms + lab_ms + internal_ms;
            
            return total_ms;
        }
        
        void acceptStd()
        {
            cin>>std_id;
            cin>>std_nm;
            cin>>theory_ms;
            cin>>lab_ms;
            cin>>internal_ms;
        }
        
        void displayStd()
        {
            cout<<"studentId = "<<getStdId()<<endl;
            cout<<"studentName = "<<getStdNm()<<endl;
            cout<<"TheoryMarks = "<<getTheoryMs()<<endl;
            cout<<"LabMarks = "<<getLabMs()<<endl;
            cout<<"InternalMarks = "<<getInternalMs()<<endl;
            cout<<"TotalMarks = "<<getTotalMs()<<endl;
            
        }
        
    
        
        // ~Std()
        // {
        //     cout<<"Student Object is Destroyed"<<endl;
        // }
        
        
};

int main()
{
    Std s1;
    Std s2;
    int ch;
    cin>>ch;
    
    switch(ch)
    {
        case 1:
        {
            Std s1;
            s1.displayStd();
            break;
        }
        
        case 2:
        {
            Std s2;
            s2.acceptStd();
            cout<<"Student details accepted successfully."<<endl;
            break;
        }
        
        case 3:
        {
            Std s3;
            s3.calculate_ms(60);
            cout<<"Total Marks = "<<s3.getTotalMs()<<endl;
            break;
        }
        
        case 4:
        {
            Std s4;
            s4.calculate_ms(60,20);
            cout<<"Total Marks = "<<s4.getTotalMs()<<endl;
            break;
        }
        
        case 5:
        {
            Std s5;
            s5.calculate_ms(60,20,10);
            cout<<"Total Marks = "<<s5.getTotalMs()<<endl;
            break;
        }
        
        case 6:
        {
            Std s6;
            s6.acceptStd();
            cout<<"getStudentId() = "<<s6.getStdId()<<endl;
            cout<<"getStudentName() = "<<s6.getStdNm()<<endl;
            cout<<"getTheoryMarks() = "<<s6.getTheoryMs()<<endl;
            cout<<"getLabMarks() = "<<s6.getLabMs()<<endl;
            cout<<"getInternalMarks() = "<<s6.getInternalMs()<<endl;
            cout<<"getTotalMarks() = "<<s6.calculate_ms(60,20,10)<<endl;
            break;
        }
        
        case 7:
        {
            Std s7;
            s7.acceptStd();
            cout<<"StudentId = "<<s7.getStdId()<<endl;
            cout<<"studentName = "<<s7.getStdNm()<<endl;
            break;
        }
        
        case 8:
        {
            Std s8;
            s8.calculate_ms(75);
            cout<<"Total Marks = "<<s8.getTotalMs()<<endl;
            break;
        }
        
        case 9:
        {
            Std s9;
            {
                s9.calculate_ms(60);
                cout<<"After first call: totalMarks = "<<s9.getTotalMs()<<endl;
                s9.calculate_ms(60,20);
                cout<<"After second call: totalMarks = "<<s9.getTotalMs()<<endl;
                s9.calculate_ms(60,20,10);
                cout<<"After third call: totalMarks = "<<s9.getTotalMs()<<endl;
                break;
            }
        }
        
        default:
        cout<<"Invalid!"<<endl;
        return -1;
    
    }
    
}