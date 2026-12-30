#include <bits/stdc++.h>
using namespace std;

int n;long long p;
vector<long long> t;


bool check(long long x){// em x segundos saem >= produtos? 
    long long feitos = 0;
    for (long long ti:t){
        feitos += x/ti;
        if (feitos >= p) return true;
    }
    return false;

}



int main (){

    cin >> n >> p;// n = quantidade de maquinas e p produtos
    t.resize(n);
    for (auto &ti:t) cin >> ti;
    long long low = 0;
    long long high = *min_element (t.begin(),t.end()) *p; // = tempo da maquina mais rapida * o numero de produtos

    while (high - low > 1){
        long long mid = low + (high - low)/2;
        if (check(mid)) high = mid;
        else low = mid;

    }
    cout << high << "\n";


}