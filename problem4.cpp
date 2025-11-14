#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double *array1 = arr1, *array2 = arr2;
    double *array3 = sum;
    int i = 0;
    while (i < size) {
        *array3 = (*array1) + (*array2);

        array1++;
        array2++;
        array3++;
        i++;
    }
}

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    double arr1[100];
    double arr2[100];
    double arr3[100];
    for (int i = 0; i < n; i++) {
        cin>>arr1[i];
    }
    for (int i = 0; i < n; i++) {
        cin>>arr2[i];
    }
    sumArrays(arr1, arr2, arr3, n);
    for (int i = 0; i < n; i++) {
        cout<<arr3[i]<<" ";
    }
    cout<<endl;
    return 0;

}
