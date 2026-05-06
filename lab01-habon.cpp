#include <iostream>
using namespace std;

// Function to swap values using pointers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10;
    int y = 20;

    cout << "Before Swapping:\n";
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    // Call swap function
    swap(&x, &y);

    cout << "\nAfter Swapping:\n";
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}