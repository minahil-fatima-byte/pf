#include <iostream>
using namespace std;

int main() {
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    char arr[size];  

    cout << "Enter " << size << " characters:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Character " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "\nYou entered: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}
