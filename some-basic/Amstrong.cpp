/* #include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter a number to check wheter its a amstrong num or not:"<<endl;
    cin>>n;
    int p =0;
    int temp = n;

    while(n > 0){
        int r = n % 10;
        p = p + (r*r*r);
        n /=10;
    }
    
    if(temp == p){
        cout<<"the number is Amstrong Number";
    }
    else{
    cout<<"its not an amstrong number";
    }

    return 0;
}
 */


#include<iostream>
#include<cmath> // For power calculation
using namespace std;

int main() {
    int n;
    cout << "Enter a number to check whether it's an Armstrong number or not: " << endl;
    cin >> n;
    
    // Check if the number is positive
    if (n < 0) {
        cout << "Please enter a positive number." << endl;
        return 0;
    }

    int p = 0;
    int temp = n;
    int numDigits = log10(n) + 1; // Number of digits in the number 

    // Calculate the Armstrong number
    while (n > 0) {
        int r = n % 10;
        p = p + pow(r, numDigits); // Use pow for general case (not just cubes)
        n /= 10;
    }

    // Check if the number is Armstrong
    if (temp == p) {
        cout << "The number is an Armstrong number. " << endl;
    } else {
        cout << "It's not an Armstrong number." << endl;
    }

    return 0;
}

/* 
log10(n) + 1 is used to find the number of digits in the number, so we can raise each digit to the correct 
power for the general Armstrong number.
We use pow(r, numDigits) to handle any number of digits, making it more flexible for Armstrong numbers of different lengths.
The condition while(n > 0) ensures that the loop continues as long as there are digits left in the number.




Where:

log10(n) gives the logarithm of n to the base 10.
\lfloor \log_{10}(n) \rfloor is the integer part (or floor) of the logarithm.
Adding 1 ensures we get the correct number of digits.
How does it work?
Logarithm for Powers of 10:

log10(10) = 1, meaning that a 2-digit number starts with a logarithm value of 1.
log10(100) = 2, meaning that a 3-digit number starts with a logarithm value of 2.
log10(1000) = 3, and so on.
General Case:

For numbers in between powers of 10, the logarithm will give a value that indicates the number of digits minus 1.
For example, for n = 123, log10(123) is approximately 2.09, meaning the integer part of this is 2, which corresponds to the fact that 123 is a 3-digit number.
Adding 1:

After calculating the log10(n), you take the floor of it and add 1 to get the total number of digits.
Examples:
For n = 7:
log10(7) ≈ 0.845, floor is 0, so numDigits = 0 + 1 = 1 (1 digit).

For n = 345:
log10(345) ≈ 2.537, floor is 2, so numDigits = 2 + 1 = 3 (3 digits).

For n = 1000:
log10(1000) = 3, so numDigits = 3 + 1 = 4 (4 digits).

In the code:
numDigits = log10(n) + 1 is used to determine the number of digits in the number, which is essential for calculating the Armstrong number, as it needs to raise each digit to the power of numDigits.

 */