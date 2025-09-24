#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;

vector<int> getDistinct(vector<int> &array1){

    unordered_set<int> res(array1.begin(), array1.end());

//     arr.begin() and arr.end() represent the start and end iterators of the arr vector.
//    When the unordered_set is initialized with the range [arr.begin(), arr.end()], 
//    it inserts each element from arr into the set. Since an unordered_set only keeps unique elements,
//    any duplicate elements will automatically be discarded during this insertion process.

    return vector<int> (res.begin(), res.end());

//     Once all the elements from the array are inserted into the unordered_set, 
//     you can easily convert the set back into a vector<int>.
//   red.begin() and res.end() represent the start and end iterators of the unordered_set.
//   The vector<int> constructor takes this range of iterators
//    and creates a new vector with the distinct elements.

}


int main(){
    
    vector<int> array1 ={10, 20, 30, 40, 40, 40, 50, 20};

    for(int c: array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the distinct elements are:"<<endl;
    vector<int>  res = getDistinct(array1);
    for(int f :res){
        cout<<f<<" ";
    }
    return 0;
}