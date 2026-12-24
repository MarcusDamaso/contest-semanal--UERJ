#include<vector>
#include<iostream>
using namespace std;


    
long long total;

void  somaxor (long long n,long long q,vector<long long>& array){
	vector<long long> pre(n+1,0);
	for(long long i =1;i<=n;i++){
		pre[i] = pre[i-1] ^ array[i];
		
		
	}
	
	}

int main (void){

	long long n,q,temp,teste;
	vector<long long>array;
	
	cin >> n >> q;
	teste = n;
	
	while(teste--){
		cin >> temp;
		array.push_back(temp);
	}
	
	somaxor(n,q,array);

}


