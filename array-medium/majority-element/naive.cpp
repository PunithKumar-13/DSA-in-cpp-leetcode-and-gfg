/* procedure --

1.1st loop will treate evevry element as majority element;
2. initialise count var to 0
3. 2nd for loop to check whether 1st loop's element is present or not
4. if present then increase the count val
5. then check the count val > n /2 if its then return that array element
6. otherwise return -1;
 */
#include<bits/stdc++.h>
using namespace std;

int majority(vector<int> &array1){

    int n = array1.size();

   
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(array1[i] == array1[j]){
                count++;
            }
        }
        if(count > n/2){
            return array1[i];
        } 
    }
    return -1;

}
int main(){
    vector<int> array1 = {1,1,2,3,1,1,1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<< " ";
    }
    cout<<endl;
    int res = majority(array1);
    if(res == -1){
        cout<<"no majority element found"<<endl;
    }
    else{
        cout<<"the majority element is : "<<res<<endl;
    }
    return 0;
}

/*

iteration for majority element ---''

}
i = 0, array1[0] = 1. We now count how many times 1 appears in the array.

The inner loop counts occurrences of 1:
array1[0] = 1, array1[1] = 1, array1[2] = 2, array1[3] = 3, array1[4] = 1, array1[5] = 1, array1[6] = 1.
So, count will be 5, since 1 appears 5 times in the array.

Now, check if the count is greater than n/2:

n = 7, so n/2 = 3.5. Since count = 5 is greater than 3.5, array1[0] = 1 is the majority element.
The function returns 1 immediately and exits the loop.

5. Returning the Majority Element:
Since count > n/2 was true in the first iteration (i = 0), the program returns 1 as the majority element.


iteration for non majority elements

1. First Loop Iteration (i = 0, array1[0] = 3):
i = 0, array1[0] = 3.
We need to count how many times 3 appears in the array:
array1[0] = 3, array1[1] = 3, array1[2] = 4, array1[3] = 2, array1[4] = 4, array1[5] = 4, array1[6] = 2, array1[7] = 4.
3 appears 2 times in the array.
Since the count of 3 is 2 (which is not greater than n/2 = 8/2 = 4), the program continues to the next iteration.

2. Second Loop Iteration (i = 1, array1[1] = 3):
i = 1, array1[1] = 3. This is the same value as the previous iteration, so the count will also be 2, 
which is not greater than n/2 = 4.The program continues.

3. Third Loop Iteration (i = 2, array1[2] = 4):
i = 2, array1[2] = 4.
We now count how many times 4 appears in the array:
array1[0] = 3, array1[1] = 3, array1[2] = 4, array1[3] = 2, array1[4] = 4, array1[5] = 4, array1[6] = 2, array1[7] = 4.
4 appears 4 times in the array.
Since the count of 4 is 4, and 4 > 8/2 = 4, it is not strictly greater than n/2. The program continues to the next iteration.

4. Fourth Loop Iteration (i = 3, array1[3] = 2):
i = 3, array1[3] = 2.
We now count how many times 2 appears in the array:
array1[0] = 3, array1[1] = 3, array1[2] = 4, array1[3] = 2, array1[4] = 4, array1[5] = 4, array1[6] = 2, array1[7] = 4.
2 appears 2 times in the array.
Since the count of 2 is 2, which is less than n/2 = 4, the program continues.


5. Fifth Loop Iteration (i = 4, array1[4] = 4):
i = 4, array1[4] = 4. This is the same value as in the previous iterations where we counted 4 as occurring 4 times.
Since the count of 4 is still 4 and does not exceed n/2 = 4, the program continues.

6. Sixth Loop Iteration (i = 5, array1[5] = 4):
i = 5, array1[5] = 4. This is again the same value as in the previous iteration.
The count of 4 is still 4. The program continues.

7. Seventh Loop Iteration (i = 6, array1[6] = 2):
i = 6, array1[6] = 2. This is the same value as the previous iteration.
The count of 2 remains 2, so the program continues.

8. Eighth Loop Iteration (i = 7, array1[7] = 4):
i = 7, array1[7] = 4. This is the same value as in the previous iterations.
The count of 4 remains 4.
Since none of the elements passed the count > n/2 condition, the program 
reaches the end of the loop without finding a majority element.

Returning -1:
No majority element was found, so the program reaches the end of the majority function and returns -1.
*/