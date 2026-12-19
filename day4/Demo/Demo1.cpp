#include<iostream>
#include<cstring>
using namespace std;

int myStrLen(char * s1)
{
 
    // str[]={'a', 'b','c','d','\0'}
    int cnt=0;

    for(int i=0; s1[i]!='\0';i++)
    {
        cnt++;
    }

    return cnt;//4 
}


int main()
{
    char str[]={'a', 'b','c','d','\0'}; //string
    char str1[15];
    cout<<"size of str="<<sizeof(str)<<endl;    //5 
    int res= strlen(str);

    cout<<"len of string str="<<res<<endl; //4


    // strcpy(destination, source);
    strcpy(str1, str);

    cout<<"str1="<<str1<<endl;

    res=myStrLen(str);
    cout<<"len of str using myStrLen="<<res<<endl;
}