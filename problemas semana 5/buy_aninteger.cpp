#include <bits/stdc++.h>

using namespace std;


long long a;
long long b;
long long x;
long long digito;

bool check (long long n,long long digito){ // esse inteiro custa mais que o dinheiro que takahashi tem?

   return a*n+b*digito > x;


}


int main(){

    cin >> a;
    cin >> b;
    cin >> x;

    long long low = 0;
    long long high = 1;
    digito = to_string(high).length();
    // caso q  n da pra ocmpra nada?
    if (x < a*1+b*1){

    }else{
        while(!check(high,digito)){
        
        low = high;
        high = high*2;
        digito = to_string(high).length();
    }
    }
    

    //busca propriamente dita

    while (high - low > 1){

        long long mid = low + (high - low)/2;
        if (check(mid,to_string(mid).length())){
            high = mid;
        }
        else {
            low = mid;
        }

    }
    if (low > 10e8){
        cout << 1000000000;
    }else{
        cout << low << endl;
    }
    


}