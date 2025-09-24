
//procedure--??


/* 1.use unordered map to store the frequency of each element;
2.iterate over both key and value in the map
3. check if the element is n/3 if true  add it to res 
4.check if the resarray size is 2 and and res[0] > res[1]
5.swap them to maintain the order */

#include<bits/stdc++.h>
using namespace std;

vector<int> findmajority(vector<int> &array1){
    int n = array1.size();
    vector<int> resarray;

    unordered_map<int , int> frequency;

    for(auto element : array1)
        frequency[element]++;

        for(auto iter: frequency){
           int element= iter.first;
           int counter = iter.second;

           if(counter > (n/3))
            resarray.push_back(element);
           
        }
        if (resarray.size() == 2 && resarray[0] > resarray[1])
        swap(resarray[0], resarray[1]);
    
    return resarray;
}
int main(){
    vector<int> array1={2, 2, 3, 1, 3, 2, 1, 1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    vector<int> res = findmajority(array1);

    cout<<"the majority elements is/are :"<<endl;
    for(int f:res){
        cout<<f<<" ";
    }
           return 0;
}

//iteration-

/* We initialize an empty hash map: freq = {}.

Now, let's iterate over the array and count the frequencies:

ele = 2: freq[2]++ → freq = {2: 1}
ele = 2: freq[2]++ → freq = {2: 2}
ele = 3: freq[3]++ → freq = {2: 2, 3: 1}
ele = 1: freq[1]++ → freq = {2: 2, 3: 1, 1: 1}
ele = 3: freq[3]++ → freq = {2: 2, 3: 2, 1: 1}
ele = 2: freq[2]++ → freq = {2: 3, 3: 2, 1: 1}
ele = 1: freq[1]++ → freq = {2: 3, 3: 2, 1: 2}
ele = 1: freq[1]++ → freq = {2: 3, 3: 2, 1: 3}
After the first loop, the final frequency map is:

freq = {2: 3, 3: 2, 1: 3}

Let's go through the loop and check the frequencies of the elements:

it = {2, 3}:
ele = 2, cnt = 3
3 > 2.67, so 2 satisfies the condition. We add 2 to res: res = {2}.

it = {3, 2}:
ele = 3, cnt = 2
2 <= 2.67, so 3 does not satisfy the condition. We do not add 3 to res.

it = {1, 3}
ele = 1, cnt = 3
3 > 2.67, so 1 satisfies the condition. We add 1 to res: res = {2, 1}.

this code ensures that if there are exactly two majority elements, they are sorted in ascending order.
In this case, res = {2, 1}, so it will swap them to get res = {1, 2}. Therefore, the final output will be: */