
#include <iostream>
#include <vector>
using namespace std;


void reverseVector(vector<int>& v) {
    int start = 0;
    int end = v.size() - 1;

    while(start < end) {
        int temp = v[start];
        v[start] = v[end];
        v[end] = temp;
        start++;
        end--;
    }
}

int main() {

    
    vector<int> v = {10, 20, 30, 40, 50};

    cout << "Using for loop:\n";
    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

    cout << "\nUsing range-based loop:\n";
    for(int x : v) {
        cout << x << " ";
    }
    cout << endl;

    
    int N;
    cout << "\nEnter number of elements: ";
    cin >> N;

    vector<int> userVec;
    int num;

    cout << "Enter elements:\n";
    for(int i = 0; i < N; i++) {
        cin >> num;
        userVec.push_back(num);
    }

    
    int max = userVec[0];
    int min = userVec[0];

    for(int i = 1; i < userVec.size(); i++) {
        if(userVec[i] > max)
            max = userVec[i];
        if(userVec[i] < min)
            min = userVec[i];
    }

    cout << "M

