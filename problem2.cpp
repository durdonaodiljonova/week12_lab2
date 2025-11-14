#include <iostream>
using namespace std;

int evenCount(const int* a, int size) {
    int evenCount = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] % 2 == 0) {
            evenCount++;
        }
    }
    return evenCount;
}

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    cout<<evenCount(arr, size)<<endl;
    return 0;
}