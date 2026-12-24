#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main (){
    vector<int> a;
    int n = 3;
    vector<long long> soma (1 <<n , 0);
    for (int mask =1;mask < (1 << n);mask++){
        int i = __builtin_ctz(mask);// counting trailing zeros__builtin_ctz
        soma[mask] = soma[mask & (mask-1)] + a[i];
    }

    cout << __builtin_ctz(n);
    cout << " " << n;

}
//somar os subconjuntos em O 2^n


