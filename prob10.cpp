#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v={1,2,,5,0,,3,1,7};
    for (int i=1; i<v.size() -1; i++) {
        if (v[i]<v[i-1]&&v[i]>v[i+1]) {
            cout<<v[i]<<" ";
        }

    }
    return 0;
}