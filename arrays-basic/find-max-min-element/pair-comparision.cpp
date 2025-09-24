#include <iostream>
#include <utility>
using namespace std;

pair<int, int> getMinMax(int array[], int n) {
    int minVal, maxVal;
    int i;

    if (n % 2 == 0) {
        if (array[0] > array[1]) {
            maxVal = array[0];
            minVal = array[1];
        } else {
            maxVal = array[1];
            minVal = array[0];
        }
        i = 2;
    } else {
        maxVal = minVal = array[0];
        i = 1;
    }

    while (i < n - 1) {
        if (array[i] > array[i + 1]) {
            if (array[i] > maxVal) maxVal = array[i];
            if (array[i + 1] < minVal) minVal = array[i + 1];
        } else {
            if (array[i + 1] > maxVal) maxVal = array[i + 1];
            if (array[i] < minVal) minVal = array[i];
        }
        i += 2;
    }

    return {minVal, maxVal};
}

int main() {
    int array[] = {100, 60, 80, 1, 800};
    int n = sizeof(array) / sizeof(array[0]);

    cout << "The array elements are:\n";
    for (int i = 0; i < n; i++) cout << array[i] << " ";
    cout << endl;

    pair<int, int> result = getMinMax(array, n);

    cout << "The minimum value in the array is: " << result.first << endl;
    cout << "The maximum value in the array is: " << result.second << endl;

    return 0;
}
