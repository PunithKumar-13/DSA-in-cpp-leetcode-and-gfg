#include <bits/stdc++.h>
using namespace std;

int find(int m, vector<pair<int, int> > q)
{
    int mx = 0;
    vector<int> pre(5, 0);  // This is a cumulative array of size 5 (indexes 0 to 4)

    // Step 1: Process the queries
    for (int i = 0; i < m; i++) {
        int a = q[i].first, b = q[i].second;  // a and b are the start and end indices of each range

        pre[a - 1] += 100;  // Add 100 at index a-1
        pre[b] -= 100;      // Subtract 100 at index b (the end index)
    }

    // Step 2: Apply prefix sum to get the actual values at each index
    for (int i = 1; i < 5; i++) {
        pre[i] += pre[i - 1];  // Update the cumulative sum

        mx = max(mx, pre[i]);  // Keep track of the maximum value
    }

    return mx;  // Return the maximum value
}

int main()
{
    int m = 3;  // The number of queries
    vector<pair<int, int> > q = { { 2, 4 }, { 1, 3 }, { 1, 2 } };  // Queries (a, b)

    cout << find(m, q);  // Function call to find the maximum value after applying the queries
    return 0;
}


/*

Now, for each query (a, b), the following happens:

Query 1: (2, 4)

a = 2, b = 4
We update the prefix array:
pre[a - 1] += 100 ⇒ pre[1] += 100 ⇒ pre = [0, 100, 0, 0, 0]
pre[b] -= 100 ⇒ pre[4] -= 100 ⇒ pre = [0, 100, 0, 0, -100]
Query 2: (1, 3)

a = 1, b = 3
We update the prefix array:
pre[a - 1] += 100 ⇒ pre[0] += 100 ⇒ pre = [100, 100, 0, 0, -100]
pre[b] -= 100 ⇒ pre[3] -= 100 ⇒ pre = [100, 100, 0, -100, -100]
Query 3: (1, 2)

a = 1, b = 2
We update the prefix array:
pre[a - 1] += 100 ⇒ pre[0] += 100 ⇒ pre = [200, 100, 0, -100, -100]
pre[b] -= 100 ⇒ pre[2] -= 100 ⇒ pre = [200, 100, -100, -100, -100]
Step 2: Apply Prefix Sum
Now, we calculate the cumulative sum (prefix sum) of the array pre to get the final values in the array.

Prefix sum calculation:
pre[1] += pre[0] ⇒ pre[1] = 100 + 200 = 300 ⇒ pre = [200, 300, -100, -100, -100]
pre[2] += pre[1] ⇒ pre[2] = -100 + 300 = 200 ⇒ pre = [200, 300, 200, -100, -100]
pre[3] += pre[2] ⇒ pre[3] = -100 + 200 = 100 ⇒ pre = [200, 300, 200, 100, -100]
pre[4] += pre[3] ⇒ pre[4] = -100 + 100 = 0 ⇒ pre = [200, 300, 200, 100, 0]
After applying the prefix sum, the pre array becomes:


pre = [200, 300, 200, 100, 0]
Step 3: Find the Maximum Value
Now, the program calculates the maximum value in the prefix sum array pre:

mx = max(mx, pre[1]) ⇒ mx = max(0, 300) ⇒ mx = 300
mx = max(mx, pre[2]) ⇒ mx = max(300, 200) ⇒ mx = 300
mx = max(mx, pre[3]) ⇒ mx = max(300, 100) ⇒ mx = 300
mx = max(mx, pre[4]) ⇒ mx = max(300, 0) ⇒ mx = 300
The maximum value in the array pre[] is 300.

Final Result:
The function returns mx, which is 300.

Output:
300

*/