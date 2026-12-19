#include<iostream>
#include<cstring>
using namespace std;
// 1 => int
// '1' => char

void myStrLwr(char * s1)
{//           0    1    2   3   4  
    //str[]={'A', 'B','C','D','\0'}
           //    'B' != '\0' => 1  
    for(int i=0; s1[i]!= '\0'; i++)//0+1=>1+1=> 2
    {
        //logic
        if(s1[i]>=65  && s1[i]<=90)    
            s1[i]=s1[i]+32;//ASCII of 'A' 65 +32=> 97 ASCII value of 'a'
                          //ASCII of 'B' 66 +32=> 98 ASCII value of 'b'
    }
}

int main()
{
    //str="A, b, C, d";
    char str[]={'A', 'B','C','D','\0'}; //string
    //   {'a', 'b','c','d','\0'};
   //Q. In given string conver all the capital case char into small case
   //char ?
    
   cout<<"str="<<str<<endl;
    myStrLwr(str);
    cout<<"===After Conversion Into Lower case=="<<endl;
    cout<<"str="<<str<<endl;
    char str1[]={'A','b','C','d','\0'};
    cout<<"str1="<<str1<<endl;
   
    myStrLwr(str1);
    cout<<"===After Conversion Into Lower case=="<<endl;
    cout<<"str1="<<str1<<endl;
}