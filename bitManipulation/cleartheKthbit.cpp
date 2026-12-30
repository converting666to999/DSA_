#include <bits/stdc++.h> 
using namespace std; 

int clearbit(int n , int k){

    return n & (~(1 << k)); 
}

int main(){

    int n = 13; 
    int i = 2; 

    cout << clearbit(n , i) << endl; 
    return 0; 
}