#include <iostream>
using namespace std;

int main() {
    char letters[4];  

    cout << "Enter 4 characters (like a b c d): ";
    for (int i = 0; i < 4; i++) {
        cin >> letters[i];
    }

    cout << "\nYou entered: ";
    for (int i = 0; i < 4; i++) {
        cout << letters[i] << " ";
    }

    cout << endl;
    return 0;
}
