#include <iostream>
using namespace std;

void inputTemp(int t[7][4]) {
    for(int i=0;i<7;i++)
        for(int j=0;j<4;j++)
            cin >> t[i][j];
}

void analyzeTemp(int t[7][4]) {
    int high = t[0][0], low = t[0][0];

    for(int i=0;i<7;i++) {
        int sum = 0;
        for(int j=0;j<4;j++) {
            if(t[i][j] > high) high = t[i][j];
            if(t[i][j] < low)  low = t[i][j];
            sum += t[i][j];
        }
        cout << "Day " << i+1 << " Average: " << sum/4.0 << endl;
    }
    cout << "Highest: " << high << endl;
    cout << "Lowest: " << low << endl;
}

int main() {
    int temp[7][4];
    inputTemp(temp);
    analyzeTemp(temp);
    return 0;
}



