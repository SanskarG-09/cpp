#include<iostream>
using namespace std;

int main()
{
    int matrixA[3][3],matrixB[3][3],result[3][3];
    int i,j;

    cout<<"Enter elements of matrix A :"<<endl;
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin>>matrixA[i][j];
        }
    }

    cout<<"Enter elements of matrix B :"<<endl;
    for( i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            cin>>matrixB[i][j];
        }
    }

    for( i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            result[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }
    cout<<"Resultant Matrix ="<<endl;

    for(i = 0; i< 3; i++)
    {
        for(j = 0;j < 3; j++)
        {
            cout<<result[i][j]<< " ";
        }
        cout<<endl;
    }
}