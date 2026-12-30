#include <bits/stdc++.h>
#include<vector>
using namespace std;

int binario (const vector<int> &v ,int x ){
    int low = -1;
    int high = v.size();
    int mid;
    

    while(high - low > 1){

        mid = low + (high - low)/2;
        if(v[mid] >= x){
        high = mid;}
        else{
            low = mid;
        }
    }
   
    return low;

}

int main (){
    vector<int> k = {1,2,2,5,6,7,8};
    cout << binario(k,5);

}