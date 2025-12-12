#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = { 2, 4, 6, 8 };

    int newNumber = 1; 
    vector<int> newArr(arr.size() + 1);
    newArr[0] = newNumber;
    for (size_t i = 0; i < arr.size(); i++) {
        newArr[i + 1] = arr[i];
    }

    arr = newArr;

    cout << "После добавления числа в начало: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
