#include<iostream>
using namespace std;

int main()
{
    int arr[7];
    int i, N, temp;
    do
    {
        cout<<"Enter size of array :"<<endl;
        cin>>N;

        if(N <= 0 || N > 7)
        {
            cout<<"Error: Invalid size of array"<<endl;
        }
    }
    while(N <= 0 || N > 7);

    for(i = 0; i < N; i++)
    {
        cout << "Enter element: ";
        cin >> arr[i];
    }

    cout<<"Original Array :"<<endl;
    for(i = 0; i < N; i++)
    {
        cout<<arr[i]<<" ";
    }

    for(i = 0;i < N/2;i++)
    {
        temp =arr[i];
        arr[i] = arr[N-i-1];
        arr[N-i-1] = temp;
    }
    cout<<"\nReversed Array :"<<endl;
    for(i = 0; i < N; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}