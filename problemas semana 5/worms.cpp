#include <bits/stdc++.h>
using namespace std;

// a resposta é monotona? sim
// quanto custa o check ? 1
//quais limites funcionam e falham com certeza? qunado mid < o valor da minhoca gostosa certamente todos so valores pra tras sao falsos tambem.

vector<long long> pilhas;

long long n;
long long q;
int temp;
long long testes;

bool check(long long mid,long long q){
    return pilhas[mid] >= q;
}


int main (){
    cin >> n;
    pilhas.resize(n);
    cin >> pilhas[0];

    for (long long i=1;i<n;i++){
        cin >> temp;
        pilhas[i] = temp + pilhas[i-1]; 
    }
    // for (long long i=0;i<n;i++){
      //  cout << pilhas[i] <<"\n";
        
    //}

    cin >> testes;

    //busca binari

    while(testes--){
        cin >> q;
        
        long long low = -1;
        long long high = n-1;

        while(high - low > 1){
            
            long long mid = low + (high-low)/2;

            if (check(mid,q)){
                high = mid;
            }
            else{
                low = mid;
            }

        }
        cout << high+1 <<"\n" ;
    }

}