/* /* problem- given the num of rows and cols print the pascal number  

procedure-->

Each element in Pascal's Triangle is the binomial coefficient. The element at position (r, c) in Pascal's
Triangle is equivalent to the binomial coefficient C(r-1, c-1) (in 0-based indexing), or nCr, which is calculated as:
nCr= n!
     -----
    r!*(n-r)!
    Where:

    n is the row number (starting from 0).

    r is the column number (also starting from 0).
the  function calculates the binomial coefficient nCr, which is the number of ways to choose r items from a set of n items.

The formula nCr = n! / (r! * (n-r)!) can be optimized to avoid computing large factorials
 directly by calculating the product and dividing incrementally.
    
In the loop, for each i from 0 to r-1, we compute the product:
    
res = res * (n - i) gives the numerator, which is the product of the first r terms of the sequence from n downward.
    
res = res / (i + 1) gives the denominator, which divides by the corresponding number to cancel out the factorial part.


Example for nCr(5, 3):
We want to calculate 5C3:

ncr = 5!/3!*(5-3)! = 10
The code calculates this in an efficient way without directly computing large factorials.

The function pascalTriangle calculates the element at position (r, c) in Pascal's Triangle.
Since Pascal's Triangle is 0-indexed (i.e., the top element 1 is at row 0, column 0),
 the element at position (r, c) is actually the binomial coefficient nCr(r-1, c-1).
Why r-1 and c-1?: We convert the 1-based indexing (r and c) to 0-based indexing by subtracting 1 from both r and c.

The function calls nCr(r-1, c-1) to calculate the binomial coefficient and returns it.

For r = 5 and c = 3, we are looking for the binomial coefficient C(4, 2).

The value of C(4, 2) is computed as:
4*3/1*2 =6
So, the element at position (r = 5, c = 3) in Pascal's Triangle is 6. */

#include <bits/stdc++.h>
using namespace std;

int nCr(int n, int r)
{
    long long res = 1;

    // calculating nCr:
    for (int i = 0; i < r; i++)
    {
        res = res * (n - i);
        res = res / (i + 1);
    }
    return res;
}

int pascalTriangle(int r, int c)
{
    int element = nCr(r - 1, c - 1);
    return element;
}

int main()
{
    int r = 5; // row number
    int c = 3; // col number
    int element = pascalTriangle(r, c);
    cout << "The element at position (r,c) is: "
         << element << " ";
    return 0;
}
