//this method we use only one hash map, and instead of checking every element in b array we just push it if we found and erase it after
//pushing , so that we dont store dupliacte elements

//procedure

//  1 create a unordered set and store the unique elements of A array
// 2 create res array to store the result
//  3 traverse through b array using for loop
//  4. check if the B array element is in the A array 
//  5. if there then add to res after adding remove that added element from the A array to avoide duplicates



#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int> intersection(vector<int> &a , vector<int> &b){

  unordered_set<int> narray(a.begin(),a.end()); //store unique elements of A array 


  vector<int> res; // result array to store result

  for(int i=0;i<b.size();i++){ // iterate through B array

    if(narray.find(b[i]) != narray.end()){ // check whether B array element is in A array 
  
        res.push_back(b[i]); // if it present then add to res
        narray.erase(b[i]); // after adding remove from narray

  }
}
return res;
}
int main(){
  vector<int> array1 = {1,2,1,2,3};
  vector<int> array2 = {1,2,4,0};

  vector<int> result = intersection(array1, array2);

  cout<<"the intersection in the array :"<<endl;
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
  return 0;
}


/*

tracing ----;;;


Step 3: Loop through vector b and process each element:

Now we start iterating through the elements of b = {3, 2, 2, 3, 3, 2}.

First element (b[0] = 3):

Check if 3 is in sa (which it is, because sa = {1, 2, 3}).
Add 3 to res:
res = {3}
Erase 3 from sa to avoid duplicates:
sa = {1, 2}

Second element (b[1] = 2):
Check if 2 is in sa (which it is, because sa = {1, 2}).
Add 2 to res:
res = {3, 2}
Erase 2 from sa to avoid duplicates:
sa = {1}

Third element (b[2] = 2):
Check if 2 is in sa (which it is not, because sa = {1} after erasing 2).
Since 2 is no longer in sa, we move to the next element without adding it to res.

Fourth element (b[3] = 3):
Check if 3 is in sa (which it is not, because sa = {1} after erasing 3).
Since 3 is no longer in sa, we move to the next element without adding it to res.

Fifth element (b[4] = 3):
Check if 3 is in sa (which it is not).
Since 3 is not in sa, we skip this element and move to the next one.

Sixth element (b[5] = 2):
Check if 2 is in sa (which it is not).
Since 2 is not in sa, we skip this element as well.

Step 4: Return the result:
After finishing the loop, the res vector contains {3, 2}, which are the elements common to both a and b.

Final Output:
The intersection(a, b) function returns {3, 2}, and the main() function prints:


3 2 
Summary of Tracing:
The program finds the intersection of the two arrays a and b and returns the result {3, 2}. However, after an element is added to the result, it is erased from the unordered set to prevent duplicates in the result.
Key Differences From the Previous Code:
The difference here is that after an element is added to the result vector res, it is removed from the set sa to ensure that each element is only added once, even if it appears multiple times in b.



*/