#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    int n, i, sum;

    cout<<"Enter the number of students: ";
    cin>>n;

    int marks[n];

    for( i=0;i<n;i++)
    {
        cin>>marks[i];
        sum=sum+marks[i];
    }

    cout<<"Total marks: "<<sum<<endl;
    cout<<"Average "<<sum/n;

}
