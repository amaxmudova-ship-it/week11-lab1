#include <iostream>
using namespace std;
int main() {
    int n=3,m=4;
    double a[3][4]={
        {10,20,30,40},
        {1,2,3,4},
        {5,10,15,20}
    };
    for(int i=0;i<n;i++) {
        double sum=0;
        for(int j=0;j<m;j++) {
            sum +=a[i][j];
        }
        cout<<sum;
    }
}