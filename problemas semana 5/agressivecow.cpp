// fazer a função check utilizando algoritmo guloso (verificando se a distancia  ate a rpxxima baia é maior que d), com essa quantidade de baias cabem as c vacas?
// na função da busca : ler n e c , resize no vetor t para tamanho n ,leitura do vetor e organização , depois rodas a busca
#include <bits/stdc++.h>
using namespace std;

long long n;
long long c;

vector<long long> t;

bool check (long long d){ // check guloso
    int ultimo = t[0];
    int total = 1;
    for (int i =1;i<t.size();i++){
        if ((t[i] - ultimo) >= d){
            total ++;
            ultimo = t[i];
        }
    }
    return total >= c;

}


int main (){
    cin >> n >> c;
    t.resize(n);
    for (auto j = 0;j<n;j++){
        cin >> t[j];
    }
    sort(t.begin(),t.end());

    long long low = 0;
    long long high = t[n-1] - t[0] +1 ; 

    //busca binaria

    while (high - low > 1){
        long long mid = low + (high - low)/2;
        if (check(mid)) low = mid;
        else high = mid; 
    }
    cout << low << endl;

    

}