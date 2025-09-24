#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;

pair<int, int> MinMaxValue(int Array[], int n) {
    sort(Array, Array + n); // sort the array

    return {Array[0], Array[n - 1]}; // return (min, max) as a pair
}

int main() {
    int Array[] = {89, 78, 67, 345, 67, 1};
    int size = sizeof(Array) / sizeof(Array[0]);

    pair<int, int> result = MinMaxValue(Array, size);

    cout << "The minimum value in the array is: " << result.first << endl;
    cout << "The maximum value in the array is: " << result.second << endl;

    return 0;
}
