#include <iostream>
using namespace std;

int main() {
    int a[4][4] = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };

    cout << "Rotated Matrix:\n";
    for(int j=3;j>=0;j--) {
        for(int i=0;i<4;i++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

