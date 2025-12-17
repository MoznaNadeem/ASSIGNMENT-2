#include <iostream>
using namespace std;

int arr[100];
int size = 0;

void push_back(int x) {
    arr[size] = x;
    size++;
}

void pop_back() {
    if(size > 0)
        size--;
}

int getSize() {
    return size;
}

void display() {
    for(int i=0;i<size;i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    push_back(10);
    push_back(20);
    push_back(30);

    cout << "Elements: ";
    display();

    pop_back();

    cout << "After pop:\n";
    display();

    cout << "Size = " << getSize() << endl;

    return 0;
}

