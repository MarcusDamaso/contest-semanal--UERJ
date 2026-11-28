#include<iostream>
#include<vector>

using namespace std;

void mex (int n){
	for (int i = 0; i<n;i++){
		for (int j = 0;j<n;j++){
			cout << (i^j) << " ";
		
		}
		cout << endl;
		
	}

}

int main (){
	int n;
	cin >> n;
	mex(n);

}
