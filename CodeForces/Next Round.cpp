#include<iostream>
using namespace std;
int main()
{
    int n, k, next=0,i;

    cin>>n;
    cin>>k;

    int score[100];
    for(i=0;i<n;i++)
    {
        cin>>score[i];
    }
    for(i=0;i<n;i++)
    {
        if(score[i]>= score[k-1] && score[i]>0)
        {
            next++;
        }
    }
    cout<<next<<endl;

}
