#include<iostream>
//input validation basics

int main()
{
    int month;

    //Q. validate the value of month ?
    do
    {
        std::cout<<" Enter month="<<std::endl;
        std::cin>>month; //13
         //  1     &&  0   => 0
        // 13>=1    &&   13<=12 
        //-----------------------------------------
        //    1     &&     1    => 1
        //   5>=1   &&   5 <=12
        if(month>=1 && month<=12)
           break;
        else
           std::cout<<"Invalid value of month reenter"<<std::endl;
    }while(month<1 || month > 12);
         // 13<1 =>0 || 13> 12 => 1 
    std::cout<<"month="<<month<<std::endl;
}