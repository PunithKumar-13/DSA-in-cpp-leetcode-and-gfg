//procedure
/*
Candidate Selection:

We initialize a candidate variable = -1 and a count variable =0;
We traverse the array and:
If count is 0, we update the candidate to the current element and set count = 1.
If the current element matches candidate, we increment count.
If it does not match candidate, we decrement count.

Verification:
After the first phase, the candidate is a potential majority element.
We verify this by counting its occurrences in the array. If it appears more than n / 2 times, it is the majority element.

candidate is the element we treat as majority element
count keeps track of how strongly a candidate is supported by the array.
When we see the same candidate again, we increment the count.(means they are same adn supports the candidate)
When we see a different element, we decrement the count, reflecting that this element opposes the current candidate.
If count reaches zero, the current candidate is no longer viable, so we reset the candidate to the current element.
At the end of the process, we verify if the candidate is the majority element by counting its occurrences.

*/
#include<bits/stdc++.h>
using namespace std;

int majority(vector<int> &array1){
    int n = array1.size();
    int candidate = -1, count = 0;

    for(int current : array1){
        if(count == 0){           
        candidate = current;          
        count =1;
        }
        else if(current == candidate){
            count++;

        }
        else{
            count--;
        }
    }

    count = 0;
    for(int current : array1){
        if(current == candidate){
            count++;
        }
    }
    
    if (count > n / 2) {
        return candidate;
    } else {
        return -1;
    }
  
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
iteration----

We initialize candidate = -1 (or any value not in the array) and count = 0.
Step 1: Candidate Selection (First Loop)
We iterate over the array and apply Moore's Voting logic:

Array: {1, 1, 2, 3, 1, 1, 1}
First Iteration (current = 1):

count = 0, so we set candidate = 1 and count = 1.
Updated values: candidate = 1, count = 1

Second Iteration (current = 1):
current == candidate (1 == 1), so we increment count.
Updated values: candidate = 1, count = 2

Third Iteration (current = 2):
current != candidate (2 != 1), so we decrement count.
Updated values: candidate = 1, count = 1

Fourth Iteration (current = 3):
current != candidate (3 != 1), so we decrement count.
Updated values: candidate = 1, count = 0

Fifth Iteration (current = 1):
count = 0, so we set candidate = 1 and count = 1.
Updated values: candidate = 1, count = 1

Sixth Iteration (current = 1):
current == candidate (1 == 1), so we increment count.
Updated values: candidate = 1, count = 2

Seventh Iteration (current = 1):
current == candidate (1 == 1), so we increment count.
Updated values: candidate = 1, count = 3
After this first loop, the candidate is 1 and count is 3.

Step 2: Verification (Second Loop)
We now verify whether the candidate (which is 1) is the majority element by counting its occurrences in the array:


count = 0;
for(int current : array1) {
    if(current == candidate) {
        count++;
    }
}
We iterate through the array again to count occurrences of 1:

First element is 1, so count = 1.
Second element is 1, so count = 2.
Third element is 2, so count = 2.
Fourth element is 3, so count = 2.
Fifth element is 1, so count = 3.
Sixth element is 1, so count = 4.
Seventh element is 1, so count = 5.
At the end of the second loop, the count of 1 is 5.

Now, we check if count > n / 2:

n = 7, so n / 2 = 3.5
Since count = 5, which is greater than 3.5, 1 is indeed the majority element.
Final Output:
The algorithm returns 1 as the majority element.

*/