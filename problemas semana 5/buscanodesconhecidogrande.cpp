#include <bits/stdc++.h>
using namespace std;

// Problema : Aqui queremos descobrir qual o menor numero ao qual 1 + 2 + .... + n >= um valor S , se esse valor s for muito grande e usarmos high = S  na hora da busca vai
// estourar mesmo pra long long (caso em que S = 10¹⁸)


long long s; //Maior numero que existe na sequencia


bool check (long long n){
    return n * (n+1)/2 >= s;
}

long long busca_bin (){

    long long low = 0;
    long long high = 1;

    while (!check(high)){
        low = high;
        high = high * 2;
    
    }
    //estimado o valor do nosso limite superior façamos a busca binaria normal
    while (high - low > 1){
        long long mid = low+ (high - low)/2;
        if(check(mid)){
            high = mid;
        }else{
            low =  mid;
        }
    }
    return high;
}


int main (){
    s = 20;
    cout << busca_bin();


}