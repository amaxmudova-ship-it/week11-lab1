#include <iostream>
using namespace std;
int findMax(const int arr[][100],int n, int m) {
    int Maxval=arr[0][0];
    for(int i=1;i<n;i++) {
        for(int j=0;j<m;j++) {
            if(arr[i][j]>Maxval) {
                Maxval=arr[i][j];
            }
        }
    }
    return Maxval;
}
int main() {
    int arr[3][100]={
        {3,8,1,4},
        {5,9,0,2},
        {7,6,3,1}
    };
    cout<<findMax(arr,3,4)<<endl;
    return 0;
}