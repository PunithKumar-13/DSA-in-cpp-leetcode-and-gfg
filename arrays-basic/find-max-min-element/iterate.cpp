#include<iostream>
#include<climits>
using namespace std;

void findMinMax(int A[], int N, int &minNum, int &maxNum) {
    minNum = INT_MAX;
    maxNum = INT_MIN;

    for(int i = 0; i < N; i++) {
        if(A[i] < minNum) minNum = A[i];
        if(A[i] > maxNum) maxNum = A[i];
    }
}

int main() {
    int A[] = {100, 89, 90, 56, 5, 12};
    int N = sizeof(A) / sizeof(A[0]);

    int minNum, maxNum;
    findMinMax(A, N, minNum, maxNum);

    cout << "Minimum number in the array: " << minNum << endl;
    cout << "Maximum number in the array: " << maxNum << endl;

    return 0;
}
