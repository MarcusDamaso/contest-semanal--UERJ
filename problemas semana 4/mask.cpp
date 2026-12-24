#include<vector>
#include<iostream>
#include<string>

using namespace std;

void soma_sub(string n){

    int stop = n.size()-1;
    
    long long total = 0;
    std::string test;


    for (int mask =0;mask< (1 << stop);mask++){// desloca o bit n posições pra esquerda
        //long long soma = 0;
        int start = 0;
        long long soma_mask = 0;

        for(int i = 0;i<stop;i++){

            if (mask >> i & 1) {//soma += a[i]; // desloca i bits de mask para a direita

                soma_mask += stoll(n.substr(start,i-start+1));
                start = i + 1;
            
            }
        }
            total += stoll(n.substr(start));
            total += soma_mask;
       
        
    }

    cout << total;
    
    }


int main (){
    string n;
    cin >> n;
    soma_sub(n);
    
}