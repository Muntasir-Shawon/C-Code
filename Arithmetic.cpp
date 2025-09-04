#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;

int main() {

    float num1, num2;
    cout<< "Enter two numbers: ";

    cin>> num1;
    cin>> num2;

    cout<<showpoint;
    cout<<fixed;
    cout<<setprecision(2);

    float sum = num1 + num2;
    cout<<setw(30)<< "Sum of num1 and num2: "<<sum << endl;

    cout<<noshowpoint;
    float sub = num1 - num2;
    cout<<setw(30)<< "Sub of num1 and num2: "<<sub<< endl;

    float mul = num1 * num2;
    cout<<setw(30)<< "Sum of num1 and num2: "<<mul<< endl;

    double div = (float)num1 / num2;
    cout<<setw(30)<< "division of num1 and num2: "<<div<< endl;

    /*int rem = num1 % num2;
    cout<< "Remainder of num1 and num2: "<<rem<< endl;
*/
    getch();

}
