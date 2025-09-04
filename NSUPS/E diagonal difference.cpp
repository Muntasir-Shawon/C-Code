#include<iostream>
#include<cmath>
using namespace std;

int diagonalDifference(int arr[][100], int n)
{
    int leftDiagonal = 0;
    int RightDiagonal=0;
    for(int i=0;i<n;++i) {
        leftDiagonal = leftDiagonal+arr[i][i];
    }
    for( int i=0;i<n;++i) {
        RightDiagonal = RightDiagonal + arr[i][n-1-i];
    }
    return abs( leftDiagonal - RightDiagonal);
}

int main()
{
    int arr[100][100], n, i, j;
    int leftDiagonal=0, RightDiagonal = 0, difference;

    cin>>n;

    for(i=0;i<n;++i) {
        for(j=0;j<n;j++) {
            cin>>arr[i][j];
        }
    }

    int result = diagonalDifference(arr,n);
    cout<<result<<endl;
}
