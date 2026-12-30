#include <bits/stdc++.h>

using namespace std;

vector<long long> lowv;
vector<long long> midv;
vector<long long> highv;
long long tamanho;
long long total = 0;

bool check_low(long long n,long long mid){
    return lowv[n] < mid;
}
bool check_high(long long n,long long mid){
    return highv[n] > mid;
}

int main (){

    cin >> tamanho;
    long long tamanho_copy = tamanho-1;
    lowv.resize(tamanho);
    midv.resize(tamanho);
    highv.resize(tamanho);

    for(auto& x:lowv){
        cin >> x;
    }
    for(auto& x:midv){
        cin >> x;
    }
    for(auto& x:highv){
        cin >> x;
    }
    sort(lowv.begin(),lowv.end());
    sort(highv.begin(),highv.end());

    while(tamanho_copy >= 0){

    
//busca low
    long long low = -1;
    long long high = tamanho;

    while(high - low > 1){
        long long mid = low + (high-low)/2;
        if(check_low(mid,midv[tamanho_copy])){
            low = mid;
        }else{
            high = mid;
        }
    }
    long long temp1 = low+1;

// busca high

    low = -1;
    high = tamanho;

    while(high - low > 1){
        long long mid = low + (high-low)/2;
        if(check_high(mid,midv[tamanho_copy])){
            high = mid;
        }else{
            low = mid;
        }
    }

    long long temp2 = tamanho - high;

    total += (temp1 * temp2);
    tamanho_copy --;

}
    std::cout << total ;

}