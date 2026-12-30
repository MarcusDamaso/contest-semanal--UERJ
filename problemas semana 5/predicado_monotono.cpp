#include <bits/stdc++.h>
using namespace std;
// como faremos para descobrir o maior numero "n" com n² <= N , N =10¹⁸
// frotneira de busca : 0 e raiz de 10¹⁸ + 1 (para passar o limite) e o predicado é se n*n <= N
//obs: usar long long

long long raiz (long long n){
    long long low = 0;
    long long high = pow(10,9) + 1;

    while (high - low > 1){
        long long mid = low + (high - low)/2;
        if (mid * mid >= n ) {
            high = mid;
        }else{
            low = mid;
        }
    }
    return low;

}

int main (){
    cout << raiz(pow(10,18));

}