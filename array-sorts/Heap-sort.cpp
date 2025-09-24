#include<bits/stdc++.h>
using namespace std;

// To heapify a subtree rooted with node i which is an index in arr[]
void heapify(vector<int> &arr , int n , int i){

     int largest = i; //initialize largest as a root 

     int l = 2 * i +1; // left child of the given element at index i 
     int r = 2 * i +2; // right child of the given element at index i 

     if(l < n && arr[l] > arr[largest]){ //comapre the left child with root if greater make it as largest else leave it 
          largest = l;
     }

     if(r < n && arr[r] > arr[largest]){ //comapre the right child with root if greater make it as largest else leave it 
          largest = r;
     }

     if(largest != i){
     swap(arr[i], arr[largest]); //if any element is greater at subtree swap them 

     heapify(arr, n , largest); //heapify the subtree again 
} 
}
void heapSort(vector<int> &arr){
     int n = arr.size();

     for(int i = n / 2 - 1 ; i>=0;i--)  //  // Start from the last non-leaf node and move upwards to build the max heap 
     heapify(arr , n , i); //call heapify to do max heap

for(int i =n-1 ;i> 0 ;i--){
     swap(arr[0], arr[i]); //swap the last element with the largest element in the array which is at the 1st or root node

     heapify(arr, i , 0); //then call heapify again for the remaining sub tree 
}
}

int main(){
     vector<int> arr={10, 5 , 9 , 11 , 7 , 15 , 19};
     cout<<"the given array elements are :"<<endl;
     for(auto c : arr){
          cout<<c<<" ";
     }
     cout<<endl;
    
     heapSort(arr);

     cout<<"the array sorted using heap sort is:"<<endl;
     for(int x:arr){
          cout<<x<<" ";
     }
    
     return 0;
}

/*  
steps:
1...Build the max heap from the unsorted array 
2....store - swap the root element with the last element(leaf node)
     and reduce the heap size by one and rebuild the maxheap for the reduced
     heap size and repeat the step until heap size is 1;
3. now we have the sorted array; 




key points>>

In a binary heap (whether it's a max heap or min heap), 
the binary tree is represented as an array. 
]The key property of a binary heap is that for every node at index i:

The left child is at index 2 * i + 1
The right child is at index 2 * i + 2

Leaf nodes are the nodes that do not have children. 

In a complete binary tree, these leaf nodes are all found in the last level (or bottom level) of the tree.

The leaf nodes (which don't need heapification because they don't have children) 
are located in the second half of the array. Specifically, the nodes that are leaf nodes
 start from index n / 2 (if the array length is n).

The nodes that do have children (and need heapification) 
are the nodes in the first half of the array. 
These nodes are not leaf nodes, so we need to perform heapification on them to maintain the heap property.

The last non-leaf node is at index n / 2 - 1. This is the key point. 
If you look at the array:

For a tree with n elements, the leaf nodes are at indices n / 2 to n - 1.
The last non-leaf node (which is the parent of the last leaf node) is at index n / 2 - 1.

Let's say the array has n = 7 elements. Here's what happens:

Array:   {9, 4, 3,    8, 10, 2, 5}
       <-non leaf-> <-leaf nodes->

      9
    /   \
  4      3
/  \   /  \
8   10 2    5

For n = 7, the leaf nodes are at indices n / 2 = 7 / 2 = 3, so the leaf nodes are at indices 3, 4, 5, 6 (values 8, 10, 2, 5).
The last non-leaf node is at index n / 2 - 1 = 7 / 2 - 1 = 2. The node at index 2 (value 3) is the last non-leaf node.

We need to call heapify for all non-leaf nodes, starting from index 2
 (the last non-leaf node) and moving upwards to the root (index 0).
We don’t need to heapify leaf nodes because they don’t have children, 
so their position in the array is already valid in terms of the heap property.


swpaing the array to make max heap ---
Let’s consider an array: {9, 4, 3, 8, 10, 2, 5} and we are calling heapify at index i = 1 (the element 4).

i = 1 (the element 4) has left child at index l = 3 (the element 8) and right child at index r = 4 (the element 10).

if (l < n && arr[l] > arr[largest])
    largest = l;                             for the left child 

l = 3 (left child index) corresponds to the element 8 (since arr[l] = arr[3] = 8).

arr[l] > arr[largest]: At the start, largest is initialized to i = 1, which is 4 (i.e., arr[largest] = arr[1] = 4).

Now, we check if the left child (arr[l] = 8) is greater than the current largest element (arr[largest] = 4):

Since 8 > 4, we update largest to l = 3. Now largest = 3.
After this line, largest = 3 because the left child is larger than the root.

if (r < n && arr[r] > arr[largest])   for the right child
    largest = r;

    r = 4 (right child index) corresponds to the element 10 (since arr[r] = arr[4] = 10).

Now, we check if the right child (arr[r] = 10) is greater than the current largest element (arr[largest] = 8):

Since 10 > 8, we update largest to r = 4. Now largest = 4.

After this line, largest = 4 because the right child is larger than the left child and the root.


if (largest != i) {
    swap(arr[i], arr[largest]);        swapp if necessary
    heapify(arr, n, largest);
}

10 != 4 since largest is arr[4] which is 10 and i is arr[i] which is 4 
largest != i: At this point, largest = 4 (the index of 10), which is different from i = 1 (the index of 4).

This means that the current root (arr[i] = 4) is not the largest among itself and its children.
So, we swap the root (arr[1] = 4) with the largest child (arr[4] = 10).

*/


