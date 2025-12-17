#include <iostream>
using namespace std;

void inputSales(int s[5][7]) {
    for(int i=0;i<5;i++) {
        cout << "Enter sales for Product " << i+1 << endl;
        for(int j=0;j<7;j++) {
            cin >> s[i][j];
        }
    }
}

void calculateRevenue(int s[5][7]) {
    for(int i=0;i<5;i++) {
        int sum = 0;
        for(int j=0;j<7;j++) sum += s[i][j];
        cout << "Weekly Sales of Product " << i+1 << " = " << sum << endl;
    }
}

void findMaxProduct(int s[5][7]) {
    int max = 0, product = 0;
    for(int i=0;i<5;i++) {
        int sum = 0;
        for(int j=0;j<7;j++) sum += s[i][j];
        if(sum > max) {
            max = sum;
            product = i;
        }
    }
    cout << "Best Product = Product " << product+1 << endl;
}

void findBestDay(int s[5][7]) {
    int max = 0, day = 0;
    for(int j=0;j<7;j++) {
        int sum = 0;
        for(int i=0;i<5;i++) sum += s[i][j];
        if(sum > max) {
            max = sum;
            day = j;
        }
    }
    cout << "Best Sales Day = Day " << day+1 << endl;
}

int main() {
    int sales[5][7];
    inputSales(sales);
    calculateRevenue(sales);
    findMaxProduct(sales);
    findBestDay(sales);
    return 0;
}


