#include<iostream>
#include<string>
using namespace std;

int main()
{
    string word;

    while((getline(cin,word)) && word!="*") {

        if(word=="Hajj") {
        cout<<"Hajj-e-Akbar";
    }
    else if(word=="Umrah") {
        cout<<"Hajj-e-Asghar";
    }
    }


}
