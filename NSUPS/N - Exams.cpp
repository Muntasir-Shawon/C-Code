#include<iostream>
using namespace std;

int main()
{
    int T;
    cin>>T;

    for (int t = 0; t < T; ++t) {
        int X, Y, Z;
        cin>>X>>Y>>Z;

        int total = X * Y;

        if(Z>total/2) {
            cout<<"YES"<<endl;
        }
        else {
            cout<<"NO";
        }
    }
}
