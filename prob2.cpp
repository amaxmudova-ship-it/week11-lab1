#include<iostream>
using namespace std;
const int  SIZE=4;
double sumMajorDiagonal(const double m[SIZE][SIZE]) {
    double sum=0.0;
    for (int i=0; i<SIZE; i++) {
        sum+=m[i][i];
    }
    return sum;
}
int main() {
    double matrix[SIZE][SIZE]={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };
    cout<<sumMajorDiagonal(matrix);
}