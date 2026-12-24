#include<bits/stdc++.h>
using namespace std;


void notas (long long n, long long y){// buscando O(N²)
   for(int a = 0;a <= n;a++){
    for(int b = 0;b <= n-a;b++){
      int c = (y - a*10000 -b*5000)/1000;// c pode ser zero
      if (c + a + b == n  && c >= 0 && (y - a*10000 -b*5000)%1000 == 0 ){
        cout << a << " " << b << " " << c;
        return;
      }

    }

   }
   cout << -1 << " " << -1 << " "  << -1;

}

int main(){
  long long n,y;
  cin >> n >> y;
  notas (n,y);
}