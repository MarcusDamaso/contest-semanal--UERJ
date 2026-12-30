#include <bits/stdc++.h>


using namespace std;

int main (){






vector<int> v = {1,3,3,5,8};
	auto it = upper_bound(v.begin(),v.end(),4);


	if  ( it == v.begin()){
		cout <<  "n existe elemento <= 4";
	}else{
			int ultimo = *prev(it);
			cout << ultimo;
	}
	}
