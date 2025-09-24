#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    if (n <= 1) {
        cout << "Not a prime number" << endl;
        return 0;
    }

    bool isPrime = true;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
        cout << "It's a prime number" << endl;
    else
        cout << "It's not a prime number" << endl;

    return 0;
}


/* 
#include<iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i*i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int low, high;
    cout << "Enter the range (low and high): ";
    cin >> low >> high;

    cout << "Prime numbers between " << low << " and " << high << " are:\n";

    for (int i = low; i <= high; i++) {
        if (isPrime(i))
            cout << i << " ";
    }
    cout << endl;
    return 0;
}
 */