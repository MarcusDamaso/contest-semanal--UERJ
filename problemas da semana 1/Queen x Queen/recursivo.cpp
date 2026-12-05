#include<iostream>
#include<vector>
using namespace std;

///k = linha  e i = coluna
int possibilidades = 0;
vector <int> candidatos;
vector <int> colunas = {1,2,3,4};


bool podar(int k, int i){
	for(int j =0;j<k;j++){
		if (candidatos[j] == i || abs(candidatos[j]-i) == abs(j-k)){
			return false;
		
		}
	}
	return true;

}


void Backtrack(int k){
	int cu = 4;
	for(int i=0;i<colunas.size();i++){
		int n = colunas[i];
		if(podar(k,n)){
			
			candidatos.push_back(n);
			if(k == cu-1){
				possibilidades ++;
			}
			
			else {
				
				Backtrack(k+1);
			}
			candidatos.pop_back();//caso em q ndad acontece ,reciclar o vetor
		}
	}
	

}


int main (void){
	
	Backtrack(0);
	cout << possibilidades;
}


