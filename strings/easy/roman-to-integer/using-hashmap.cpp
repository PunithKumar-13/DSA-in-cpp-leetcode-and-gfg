/* //procedure/

1.create a hashmap and store the char and their values ;
2.initilise a res var to store the result ;
3.iterate over the for loop and check 
 if the current val < next val
 if true subtract current val form next val and add to res
 and skip the next val;
4.if not add the current val to res;
5.resturn res ; */

#include<bits/stdc++.h>
using namespace std;

int converttoInt(string &str){
    int n = str.length();

    unordered_map<char , int> romanMap =  {{'I', 1}, {'V', 5}, \
                                           {'X', 10}, {'L', 50},
                                           {'C', 100}, {'D', 500}, 
                                           {'M', 1000}};

    int result=0;
    for(int i=0;i<n;i++){
        if(i+1 < n && romanMap[str[i]] < romanMap[str[i+1]]){
            result += (romanMap[str[i+1]] - romanMap[str[i]]);
            i++;
        }
        else{
            result+= romanMap[str[i]];
        }
    }
    return result;
}
    
int main(){
    
        string str = "MCL";
        cout<<"integer val of [ "<<str<< " ] is "<<(converttoInt(str))<<endl;
    
        return 0;
}