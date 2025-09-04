#include<iostream>
using namespace std;

int main()
{
    int a[3], b[3], alicescore=0, bobscore=0;

    for(int i=0; i<3;++i) {
        cin>>a[i];
    }

    for(int i=0; i<3;++i) {
    cin>>b[i];
    }
    for(int i =0; i<3; ++i)
    {
        if(a[i]>b[i])
        {
            alicescore++;
        }

        else if(a[i]<b[i])
        {
            bobscore++;
        }
    }
    cout<<alicescore<<" "<<bobscore<<endl;
}
