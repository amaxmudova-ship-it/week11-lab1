#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
    int n;
    cout<<"Enter n: ";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<int> positive;
    for (int x:v)
        if (x>0) positive.push_back(x);
    sort(positive.begin(), positive.end());
    for (int x:positive) cout<<x<<" ";
    return 0;
}