#include<iostream>
using namespace std;

string kangaro(int x1, int v1, int x2, int v2)
{
    if((v1 != v2) && ((x2-x1)%(v1-v2)==0) && ((x2-x1)/(v1-v2)>=0))
    {
        return "YES";
    }
    else {
        return "NO";
    }
}

int main()
{
    int x1, v1;
    int x2, v2;

    cin>>x1>>v1;
    cin>>x2>>v2;

    cout<<kangaro(x1, v1, x2, v2)<<endl;

    return 0;
}
