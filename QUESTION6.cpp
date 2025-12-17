#include <iostream>
using namespace std;

int main() {
    int a[3][3] = {
        {1,4,2},
        {3,5,6},
        {9,7,8}
    };

    int temp[9];
    int k = 0;

    
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            temp[k] = a[i][j];
            k++;
        }
    }

    
    for(int i=0;i<9;i++) {
        for(int j=i+1;j<9;j++) {
            if(temp[i] > temp[j]) {
                int t = temp[i];
                temp[i] = temp[j];
                temp[j] = t;
            }
        }
    }

    
    k = 0;
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            a[i][j] = temp[k];
            k++;
        }
    }


    cout << "Sorted Matrix:\n";
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

