//https://atcoder.jp/contests/abc057/tasks/abc057_c?lang=ja
#include<bits/stdc++.h>
using namespace std;

void maior_menor (long long n){
    long long divisor,resultado,count_div,count_res,maior;
    int menor=9999;
    


    for (int i = 1;i<= sqrt(n);i++){
        if (n%i == 0){
            
            count_div = 0;
            count_res = 0;
           

            divisor = i;
            resultado = n/i;

            while(divisor > 0){
                divisor = divisor / 10;
                count_div ++;
                 
            
            }
             while(resultado > 0){
                resultado = resultado / 10;
                count_res ++;
                 
            
            }
            if (count_div > count_res){
                maior = count_div;
            }else{
                maior = count_res;
            }

            if (maior < menor){
                menor = maior;
                
            }

        }

    }
    cout << menor;
    
}

int main(){
    long long n;
    cin >> n;
    maior_menor(n);
}