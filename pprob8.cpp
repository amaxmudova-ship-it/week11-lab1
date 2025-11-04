#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> vec;
    int n;
    cout << "Enter number of grades: ";
    cin >> n;
    float total = 0;
    int each_grade;
    for (int i = 0; i < n; i++) {
        cin>>each_grade;
        vec.push_back(each_grade);
    }
    int min = vec[0], max = vec[0];
    for (int i = 0; i < n; i++) {
        if (min > vec[i]) {
            min = vec[i];
        } else if (max < vec[i]) {
            max = vec[i];
        }
        total += vec[i];

    }
    cout<<"Minimum grade: "<<min<<endl;
    cout<<"Maximum grade: "<<max<<endl;
    cout<<"Average grade: "<<total/n<<endl;
    return 0;
}