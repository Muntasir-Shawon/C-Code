
#include <iostream>
using namespace std;

struct Student{

int id,phoneNum,age;


};
int main()
{
    Student a[3];
    a[0].id=123;
    a[0].phoneNum=171;
    a[0].age=20;

    a[1].id=345;
    a[1].phoneNum=182;
    a[1].age=21;

    a[2].id=678;
    a[2].phoneNum=193;
    a[2].age=22;

    for ( int i=0;i<3;i++){
        cout<<a[i].id <<"\n"<<a[i].phoneNum<<"\n"<<a[i].age<<endl;
    }
}
