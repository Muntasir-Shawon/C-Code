#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;

int main() {

    float height,width,  area;

    cout<< "Enter the height of the rectangle: ";
    cin>> height;

    cout<<"Enter the base of the rectangle: ";
    cin>> width;

    area= height * width;
    cout<<"Area of the rectangle is : "<<area;

    getch();
}
