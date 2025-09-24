/* Two-Pointer Maximum Product Subarray Method

Procedure:
Initialize Variables:

leftProduct = 1: A variable to track the product from the left to the right.
rightProduct = 1: A variable to track the product from the right to the left.
leftMax = INT_MIN: This stores the maximum product encountered when traversing from left to right.
rightMax = INT_MIN: This stores the maximum product encountered when traversing from right to left.

Left-to-Right Traversal:

Start from the leftmost element and traverse towards the right.
Update leftProduct by multiplying the current element.
After each update, check if leftMax should be updated (i.e., take the maximum of leftMax and leftProduct).
If leftProduct becomes zero, reset leftProduct to 1 (because any product multiplied by 0 will be 0, and the subarray must be contiguous).

Right-to-Left Traversal:

Start from the rightmost element and traverse towards the left.
Update rightProduct by multiplying the current element.
After each update, check if rightMax should be updated (i.e., take the maximum of rightMax and rightProduct).
If rightProduct becomes zero, reset rightProduct to 1 (same reason as for left-to-right traversal).
Calculate the Final Result:

Once both traversals are complete, the maximum product of any subarray will be the maximum of leftMax and rightMax.
Return the Result:

The final result will be the maximum of the products from both directions. */


#include<bits/stdc++.h>
using namespace std;

int maxSubproduct(vector<int> &array1){
    int n = array1.size();

    int leftProduct = 1, leftMax = INT_MIN;
    int rightProduct = 1 , rightMax = INT_MIN;

    if(n == 0){
    return 0;
    }

    for(int i=0;i<n;i++){
        leftProduct *= array1[i];
       
        leftMax = max(leftMax, leftProduct);

        if(leftProduct == 0){
        leftProduct =1;
        }
    }

    for(int i=n-1;i>=0;i--){
        rightProduct *= array1[i];
       
        rightMax = max(rightMax, rightProduct);

        if(rightProduct == 0){
        rightProduct =1;
        }
    }
    return max(rightMax, leftMax);


}
    
int main(){
    vector<int> array1 = {-2, 3, -4, 5, -1};

    cout<<"the given elements :"<<endl;
    for(int c:array1){
        cout<< c <<" ";
    }

    cout<<"the maximum subarray product of the given array is " <<(maxSubproduct(array1))<<endl;
    return 0;
}

/*
iteration ---;;

Initial Setup:
We initialize:

leftProduct = 1, leftMax = INT_MIN
rightProduct = 1, rightMax = INT_MIN
Step-by-Step Tracing:


Left-to-Right Traversal:

For i = 0 (arr[0] = -2):
leftProduct *= arr[0] → leftProduct = 1 * (-2) = -2
leftMax = max(leftMax, leftProduct) → leftMax = max(INT_MIN, -2) = -2
Since leftProduct != 0, we continue.

For i = 1 (arr[1] = 3):
leftProduct *= arr[1] → leftProduct = -2 * 3 = -6
leftMax = max(leftMax, leftProduct) → leftMax = max(-2, -6) = -2
Since leftProduct != 0, we continue.

For i = 2 (arr[2] = -4):
leftProduct *= arr[2] → leftProduct = -6 * (-4) = 24
leftMax = max(leftMax, leftProduct) → leftMax = max(-2, 24) = 24
Since leftProduct != 0, we continue.

For i = 3 (arr[3] = 5):
leftProduct *= arr[3] → leftProduct = 24 * 5 = 120
leftMax = max(leftMax, leftProduct) → leftMax = max(24, 120) = 120
Since leftProduct != 0, we continue.

For i = 4 (arr[4] = -1):
leftProduct *= arr[4] → leftProduct = 120 * (-1) = -120
leftMax = max(leftMax, leftProduct) → leftMax = max(120, -120) = 120
Since leftProduct != 0, we continue.
After Left-to-Right Traversal, leftMax = 120.


Right-to-Left Traversal:
For i = 4 (arr[4] = -1):
rightProduct *= arr[4] → rightProduct = 1 * (-1) = -1
rightMax = max(rightMax, rightProduct) → rightMax = max(INT_MIN, -1) = -1
Since rightProduct != 0, we continue.

For i = 3 (arr[3] = 5):
rightProduct *= arr[3] → rightProduct = -1 * 5 = -5
rightMax = max(rightMax, rightProduct) → rightMax = max(-1, -5) = -1
Since rightProduct != 0, we continue.

For i = 2 (arr[2] = -4):
rightProduct *= arr[2] → rightProduct = -5 * (-4) = 20
rightMax = max(rightMax, rightProduct) → rightMax = max(-1, 20) = 20
Since rightProduct != 0, we continue.

For i = 1 (arr[1] = 3):
rightProduct *= arr[1] → rightProduct = 20 * 3 = 60
rightMax = max(rightMax, rightProduct) → rightMax = max(20, 60) = 60
Since rightProduct != 0, we continue.

For i = 0 (arr[0] = -2):
rightProduct *= arr[0] → rightProduct = 60 * (-2) = -120
rightMax = max(rightMax, rightProduct) → rightMax = max(60, -120) = 60
Since rightProduct != 0, we continue.

After Right-to-Left Traversal, rightMax = 60.

Final Result:

Now, we calculate the final result by taking the maximum of leftMax and rightMax:

maxProd = max(leftMax, rightMax) = max(120, 60) = 120

*/

/* 
Okay bro, I get why those lines felt messy — let’s make them **simple and crystal clear**.

---

## The problem we’re solving

* Multiplying **two negative numbers** gives a **positive number**.
* If the subarray has an **odd number of negatives**, then the total product will be **negative**.
* To make it positive (and big), we **need to skip one negative**.

---

## What those confusing lines actually mean

### **"Left-to-right can only skip a negative if it happens after the start"**

* When we multiply from the left, we can only skip a negative **that appears later** in the subarray.
* We can’t skip a negative that’s at the **start** — we’re already multiplying it.

Example:

```
[-1, -2, -3, 4]
```

Left-to-right starts with `-1`. We have no way to “skip” it — so all our products include `-1`, which keeps the result smaller.

---

### **"Right-to-left can skip a different negative — the one closer to the left"**

* When we multiply from the right, we start at the last element and move backward.
* This way, we might **avoid multiplying by the negative at the left** (which left-to-right got stuck with).

In the same example:

```
[ -1, -2, -3, 4 ]
```

Right-to-left starts from `4`, then `-3`, then `-2` → this skips the `-1` entirely in some partial products, which gives a bigger product (`24`).

---

### **"If you only traverse one way, you might miss the optimal subarray"**

* Left-to-right might miss cases where skipping an **early** negative gives the best product.
* Right-to-left might miss cases where skipping a **late** negative gives the best product.
* Doing **both** guarantees you check **both possibilities**.

---

💡 **Simple takeaway**:
Traversing from both directions makes sure we can “skip” **either the first or last negative** in a subarray, whichever gives the bigger positive product.

---

If you want, I can draw a **side-by-side diagram** showing exactly which negatives get skipped in each pass so you’ll never forget this.
Want me to make that diagram?
 */