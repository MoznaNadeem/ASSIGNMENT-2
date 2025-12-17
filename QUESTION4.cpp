#include <iostream>
#include <string>
using namespace std;

int main() {
    char grid[5][5] = {
        {'A','B','C','#','D'},
        {'E','#','F','G','H'},
        {'I','J','K','L','#'},
        {'#','M','N','O','P'},
        {'Q','R','#','S','T'}
    };

    int horizontal = 0, vertical = 0;
    string longest = "";

    // Horizontal
    for(int i=0;i<5;i++) {
        string word = "";
        for(int j=0;j<5;j++) {
            if(grid[i][j] != '#')
                word += grid[i][j];
            else {
                if(word.length() >= 3) {
                    horizontal++;
                    if(word.length() > longest.length())
                        longest = word;
                }
                word = "";
            }
        }
        if(word.length() >= 3) {
            horizontal++;
            if(word.length() > longest.length())
                longest = word;
        }
    }

    for(int j=0;j<5;j++) {
        string word = "";
        for(int i=0;i<5;i++) {
            if(grid[i][j] != '#')
                word += grid[i][j];
            else {
                if(word.length() >= 3) {
                    vertical++;
                    if(word.length() > longest.length())
                        longest = word;
                }
                word = "";
            }
        }
        if(word.length() >= 3) {
            vertical++;
            if(word.length() > longest.length())
                longest = word;
        }
    }

    cout << "Horizontal Words: " << horizontal << endl;
    cout << "Vertical Words: " << vertical << endl;
    cout << "Longest Word: " << longest << endl;

    return 0;
}

