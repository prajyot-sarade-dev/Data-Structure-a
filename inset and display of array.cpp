#include<iostream>
using namespace std;

int main()
{
int roll_no;
string name;
int marks;

cout<<"Enter your roll number: ";
cin>>roll_no;

cout<<"Enter your name:";
cin>>name;

cout<<"Enter your marks:";

float arr[5];
for(int i=0;i<5;i++)
{
    cin>>arr[i];

}

cout<<"\n-----Student Details-----\n";
cout<<"Roll number: "<<roll_no<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Marks: ";
for(int i=0;i<5;i++)
{
    cout<<arr[i]<<" ";
}




return 0;


}