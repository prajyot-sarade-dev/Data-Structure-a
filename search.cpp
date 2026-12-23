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
     cout<<"Enter the number you want to seach==> ";
     float num;
     cin>>num;

     bool found = false;
     for(int i=0;i<5;i++)
     {
        if (arr[i] ==num)
        {
            found =true;
            break;
        }
     }
     if (found)
     {
         cout<<"Number found in the array."<<endl;
     }
     else
     {
         cout<<"Number not found in the array."<<endl;
     }
     return 0;
 }