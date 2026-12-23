#include<iostream>
using namespace std;

int main()
{
    int sum =0;
    int average=0;

    cout<<"Enter array here==> ";
    float arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
        sum=sum+arr[i];
    }
    average=sum/5;
    cout<<"The sum of the array elements is: "<<sum<<endl;
    cout<<"The average of the array elements is: "<<average<<endl;
    return 0;
}