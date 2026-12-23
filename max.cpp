#include<iostream>
using namespace std;

int main()
{
cout<<"Enter array here==> ";
float arr[5];
for(int i=0;i<5;i++)
{
    cin>>arr[i];
}

float max = arr[0];
for(int i=1;i<5;i++)
{
    if(arr[i] > max)
    {
        max = arr[i];
    }
}
float min =arr[0];
for(int i=1;i<5;i++)
{
    if(arr[i] < min)
    {
        min =arr[i];
    }
}
cout<<"The maximum value in the array is: "<<max<<endl;
cout<<"The minimum value in the array is: "<<min<<endl;

return 0;
}