#include<iostream>
#include<conio.h>
using namespace std;

int main() {

    int num;
    cout<<"Enter a number";
    cin>> num;

    if(num>0) {
        cout<<"The number is positive";
    }
    if(num==0) {
        cout<<"Number is zero";
    }
    else
    {
        cout<<"The number is negative";
    }
    getch();

}
