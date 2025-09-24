#include<bits/stdc++.h>
using namespace std;

vector<int> findMissRep(vector<int> &array1){
    int n = array1.size()+1;

    int missing = -1, repeated = -1;
    
    vector<int> newarray1(n+1, 0);

    for(int i=0;i<n-1;i++){
        newarray1[array1[i]]++;
    }

    for(int i=1;i<=n;i++){
        if(newarray1[i] == 0){
            missing =i;
        }

        else if(newarray1[i] == 2){
            repeated =i;
        }
    }
    return {missing , repeated};
}

int main(){
    vector<int> array1 ={ 1,2,4,5,5};
    cout<<"the array elements are :"<<endl;
    for(int j :array1){
        cout<<j<<" ";
    }

    vector<int> result = findMissRep(array1);
    cout<<endl;
    cout<<"the missing number in the array  is "<<endl;
    cout<<result[0]<<" ";
    cout<<endl;
    cout<<"the repeated number in the array is "<<endl;
    cout<<result[1]<<" ";
    return 0;
 }

 /*
 
 iteration=------

 vector<int> newarray1(n + 1, 0); // newarray1= {0, 0, 0, 0, 0, 0}

Now, the program loops through the input array arr and calculates the frequency of each number.

First iteration (i = 0):
arr[0] = 1
Increment freq[1] by 1:

freq[1] = 1; // freq = {0, 1, 0, 0, 0, 0}

Second iteration (i = 1):
arr[1] = 2
Increment freq[2] by 1:

freq[2] = 1; // freq = {0, 1, 1, 0, 0, 0}

Third iteration (i = 2):
arr[2] = 4
Increment freq[4] by 1:

freq[4] = 1; // freq = {0, 1, 1, 0, 1, 0}

Fourth iteration (i = 3):
arr[3] = 5
Increment freq[5] by 1:

freq[5] = 1; // freq = {0, 1, 1, 0, 1, 1}

Fifth iteration (i = 4):
arr[4] = 5
Increment freq[5] by 1 again:

freq[5] = 2; // freq = {0, 1, 1, 0, 1, 2}

At the end of the loop, the frequency array looks like:

freq = {0, 1, 1, 0, 1, 2}

-----------------------
Now, we will loop through freq from index 1 to n to find the missing and repeating numbers.

First iteration (i = 1):
freq[1] = 1 (This means number 1 is present exactly once, so it’s neither missing nor repeating).
No change in repeating or missing.

Second iteration (i = 2):
freq[2] = 1 (This means number 2 is present exactly once, so it’s neither missing nor repeating).
No change in repeating or missing.

Third iteration (i = 3):
freq[3] = 0 (This means number 3 is missing from the array).
Set missing = 3.

Fourth iteration (i = 4):
freq[4] = 1 (This means number 4 is present exactly once, so it’s neither missing nor repeating).
No change in repeating or missing.

Fifth iteration (i = 5):
freq[5] = 2 (This means number 5 is repeating, as it appears twice).
Set repeating = 5.

At the end of this loop:
missing = 3
repeating = 5
Step 4: Return the Result

The program returns the result as a vector:


return {repeating, missing}; // {5, 3}

 */