#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;

int main() {

    float radius, area, circumference;

    cout<< "Enter the redius of the circle: ";
    cin>> radius;

    area= 3.1416* radius * radius;
    cout<<"Area of the circle is : "<<area<<endl;

    circumference = 2* 3.1416 * radius;
    cout<<"Circumference of the circle is: "<< circumference;


    getch();
}
