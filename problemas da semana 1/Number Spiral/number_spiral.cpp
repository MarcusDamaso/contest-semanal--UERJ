#include<iostream>
#include<vector>

using namespace std;

long long posicao(long long y, long long x){

	if (x >= y && x%2 == 0) {
		return (x-1)*(x-1) + y;
	}
	else if (x >= y && x%2 != 0){
		return 	x*x - ( y -1);
	}
	else if(x < y && y % 2 == 0){
		return y*y - (x-1);
	}
	else if(x < y && y % 2 != 0){
		return (y-1)*(y-1) + x;
	}
	return 0; // fallback
}

int main (){
	long long n;
	cin >> n;
	long long x,y;
	while(n--){
		cin >> y;
		cin >> x;
		cout << posicao(y,x) << endl;
		
	
	}

}
