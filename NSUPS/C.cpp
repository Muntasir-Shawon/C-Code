#include<iostream>
using namespace std;

long long calculateArraysum(int n, int arr[]) {

    long long sum =0;
    for(int i=0;i<n;i++) {
        sum = sum + arr[i];
        }
        return sum;

}

int main()
{

    int n, i;
    cin>>n;

    int arr[n];
    for(i=0;i<n;i++) {
        cin>>arr[i];
        }
        long long result = calculateArraysum(n, arr);
        cout<<result<<endl;

        return 0;
}
