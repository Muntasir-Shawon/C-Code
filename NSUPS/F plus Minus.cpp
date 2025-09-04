#include<iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n], positivenum=0, negativenum=0, zero=0;
    double result1, result2, result3;
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }
    for(int i= 0; i<n; i++) {
        if(arr[i]>0) {
            positivenum++;
        }
        else if(arr[i]<0) {
            negativenum++;
        }
        else {
            zero++;
        }
    }
    result1 = positivenum/n;
    result2 = negativenum/n;
    result3 = zero/n;

    cout<<fixed << setprecision(6)<<result1<<endl;
    cout<<fixed << setprecision(6)<<result2<<endl;
    cout<<fixed << setprecision(6)<<result3<<endl;

}
