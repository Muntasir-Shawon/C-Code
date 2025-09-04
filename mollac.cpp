#include<iostream>
#include<stdlib.h>
using namespace std;

int main()
{
    int i, n;
    cout<<"Enter the name of integers: ";
    cin>>n;
    int *ptr = (int *)malloc(n*sizeof(int));

    if(ptr == NULL)
    {
        cout<<"Memory not available.";
        exit(1);
    }
    for(i=0; i<n; i++)
    {
        cout<<"Enter an integer: ";
        cin>> ptr + i;

    }
    for(i=0;i<n;i++)
    {
        cout<< *(ptr+i)<<endl;
        return 0;
    }

}
