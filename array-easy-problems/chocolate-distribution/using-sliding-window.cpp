/* 
Imagine you have multiple packets with different amounts of chocolates
, and you want to give m students a packet each. The challenge is that some students might 
end up with a packet that has a lot of chocolates, while others might get packets with very
 few chocolates. We want to minimize the disparity between the largest and smallest amounts 
of chocolates that the students get. 
*/

//procedure

/* 
1. sort the given array 
2. initailse a variable that to MAX_INT value so we can overwrite when we find smaller element
3.iterate through the array based on the sliding window size 
  for example if size is 3 iterate 1st 3 elements
4. calculate the difference of the current window
5. if the current difference is smaller then update it 

 */


 #include<bits/stdc++.h>
 using namespace std;

 int chocolateDist(vector<int> &array1, int m){
    int n = array1.size();

    sort(array1.begin(), array1.end()); //{ 2,3,4,7,9,12,56}

    int minimumNum = INT_MAX;

    for(int i=0; i+m-1< n ;i++){

        int diffreneceX = array1[i + m-1] - array1[i];

        if(diffreneceX < minimumNum)
        minimumNum = diffreneceX;
    }
    return minimumNum;
 }
 int main(){
    vector<int> array1 = {7, 3, 2, 4, 9, 12, 56};
    int m = 3; //number of students

    cout<<"the minimum disparity in distributing the chocolates is :"<<chocolateDist(array1, m)<<endl;
    return 0;
 }


 /*
 itertion ---->>
 Checking Each Set of 3 Consecutive Packets:
First Set (i = 0): {2, 3, 4}
Max = 4, Min = 2
Difference = 4 - 2 = 2  
2 < min(max) so min = 2

Second Set (i = 1): {3, 4, 7}
Max = 7, Min = 3
Difference = 7 - 3 = 4

4 < 2 false

Third Set (i = 2): {4, 7, 9}
Max = 9, Min = 4
Difference = 9 - 4 = 5
5 < 2 false

Fourth Set (i = 3): {7, 9, 12}
Max = 12, Min = 7
Difference = 12 - 7 = 5
5 < 2 false

Fifth Set (i = 4): {9, 12, 56}
Max = 56, Min = 9
Difference = 56 - 9 = 47

47 < 2 false

min is 2 

The smallest difference occurs in the first set {2, 3, 4}, where the difference is 2.
 Therefore, the best way to distribute the chocolates to the students is to give them the packets {2, 3, 4}.


 so that means if there are 3 students and this much of chocolates Sorted Packets = [2, 3, 4, 7, 9, 12, 56]
we can give them 23 4 chocolate respectively 

 */