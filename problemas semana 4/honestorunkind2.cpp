#include<iostream>
#include<map>
#include<utility>
#include<unordered_map>
#include<vector>

using namespace std;

int honestmax = 0;

void honestorunkind(int n){// n é a quantidade de pessoas nessa lista
    int test;
    int a,b;
    unordered_map<int, vector<pair<int,int>>> pessoas;
    unordered_map<int,int> pro posi;

    for(int o = 1;o<= n;o++){
        proposi.at(o) = 2;
    }
    for(int i = 1;i<= n;i++){
       while(cin >> test && test != 0){
        cin >> a >> b;
        pessoas[i].push_back({a,b});
        test --;
       }
    }

    for (auto i : pessoas.at(1)) {
        cout << "(" << i.first << ", " << i.second << ") ";
    }
    
    for (int mask = 0; mask < (1<< n); mask++){
        for(int k = 0;k<n;k++){
            if (mask >> k & 1){
                
                for (const auto& par : pessoas.at(k)) {
        
    
                for(auto y:pessoas.at(k)){
                    if(y.second == 1){
                        if (proposi.at(y.first)==0){
                            break;
                        }
                        proposi.at((y.first)) = 1;
                    }
                    else {
                        if (proposi.at(y.first) == 1){
                            break;
                        }
                        (proposi.at(y.first)) = 0;
                    }

                }
            }
            }
        }

    }

    //contar quando um teve e ver se eh amior q o numero maximo de uns
 
}

int main (){
    int n;
    cin >> n;
    honestorunkind(n);
}