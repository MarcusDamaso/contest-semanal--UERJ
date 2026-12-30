#include <bits/stdc++.h>
using namespace std;

int main (){
    vector<pair<int, string>> v = { // ordenado
    {  4, "Ana"}, {6, "Bia"}, {7, "Caio"},
    {7, "Davi"}, {9, "Eva"}};
    int x = 7;
    auto it = partition_point( v.begin(), v.end(),[&](const pair<int, string> &p) { return p.first < x; });
    if (it == v.end()) cout << "ninguem";
    else cout << it->second;
    // Caio

}
