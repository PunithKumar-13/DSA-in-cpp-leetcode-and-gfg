//this approach contains same number of positive and neg elements and we hvae to arrange alternatevily
//procedure

// here order does not matter and is not preserved
/* 1.sort the array such that all pos elements should be at start andn neg elemen should be at end 
  by using two pointers
2.handle case when no negative element is found
3.then rearrange with the help of loop 
  the i pointer is already points to the neg element now take another pointer and traverse swap the elements and increment 
  i to next neg position (by one) and k to next pos num(by 2) 
4.time complexity is O(n) and space complexity is O(1)
5.return the array;
*/




  
  // C++ program to rearrange
// array in alternating
// positive & negative items
// with O(1) extra space
#include <bits/stdc++.h>
using namespace std;

// Function to rearrange positive and negative
// integers in alternate fashion. The below
// solution doesn't maintain original order of
// elements
void rearrange(int arr[], int n)
{
	int i = 0, j = n-1;

	// shift all negative values to the end
	while (i < j) {
		while (i <= n - 1 and arr[i] > 0)
			i += 1;
		while (j >= 0 and arr[j] < 0)
			j -= 1;
		if (i < j )
			swap(arr[i], arr[j]);
	}

	// i has index of leftmost
	// negative element
	if (i == 0 || i == n)
		return;

	// start with first positive
	// element at index 0

	// Rearrange array in alternating
	// positive &
	// negative items
	int k = 0;
	while (k < n && i < n ) {
		// swap next positive
		// element at even position
		// from next negative element.
		swap(arr[k], arr[i]);
		i = i + 1;
		k = k + 2;
	}
}

// Utility function to print an array
void printArray(int arr[], int n)
{
	for (int i = 0; i < n; i++)
		cout << arr[i] << " ";
	cout << endl;
}

// Driver code
int main()
{
	int arr[] = { 2, 3, -4, -1, 6, -9 };

	int n = sizeof(arr) / sizeof(arr[0]);

	cout << "Given array is \n";
	printArray(arr, n);

	rearrange(arr, n);

	cout << "Rearranged array is \n";
	printArray(arr, n);

	return 0;
}

/*

Trace the Execution
Initial Array:

arr[] = { 2, 3, -4, -1, 6, -9 }
Step 1: Segregate Positive and Negative Numbers
We start with i = 0 and j = 5 (index of the last element).

First, the inner loop moves i to the first negative number, and the inner loop moves j to the first positive number.
i moves from 0 to 2 (arr[2] = -4).
j moves from 5 to 4 (arr[4] = 6).
The program swaps arr[2] (-4) and arr[4] (6).

arr[] = { 2, 3, 6, -1, -4, -9 }

Now, i = 2 and j = 4, the inner loops move i and j again.
i moves to 3 (arr[3] = -1).
j moves to 3 (arr[3] = -1).
Since i is now equal to j, no more swaps are needed.

Step 2: Rearranging the Array in Alternating Fashion
Now, we begin the alternating placement. We start from k = 0 and i = 3.
Swap arr[0] (2) with arr[3] (-1).

arr[] = { -1, 3, 6, 2, -4, -9 }
Move i to 4 and k to 2.

arr[] = { -1, 3, -4, 2, 6, -9 }
Move i to 5 and k to 4.
Swap arr[4] (6) with arr[5] (-9).

arr[] = { -1, 3, -4, 2, -9, 6 }
Final Rearranged Array:

arr[] = { -1, 3, -4, 2, -9, 6 }

*/