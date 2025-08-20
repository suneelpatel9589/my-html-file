#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {24, 25, 26, 27}; // Semicolon added and 4 of 6 elements initialized
    // Optional: display the array to make use of it
    for (int i = 0; i < 6; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }
    return 0;
}
