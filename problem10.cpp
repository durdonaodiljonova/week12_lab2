#include <iostream>
#include <vector>
using namespace std;

int singleNum(vector<int>& vec) {
    int x = 0;
    for (int v : vec) x ^= v;
    return x;
}

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin >> n;
    cout<<"Enter elements: ";
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    cout << singleNum(v) << endl;
    return 0;
}
