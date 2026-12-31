#include <bits/stdc++.h> 
using namespace std; 

// q clearing the ith bit
int clearbit(int x , int i){
    int ans = x & (~(1 << i)); 
    return ans; 
}

// q toggling the ith bit
int toggle(int x , int i){
    return x ^ (1 << i); 
}

// remove the last set bit(rightmost)

int rmlastsetbit(int x){
    return x & x - 1; 
}

// check if the power of 2? 
bool powerOf2(int x){
    if( (x & (x - 1)) == 0)
        return true; 
    else return false; 
}

int main(){

    int n = 31; 
    int i = 2; 

    cout << clearbit(n , i) << endl; 
    cout << toggle(n , i) << endl; 
    cout << rmlastsetbit(n) << endl; 
    cout << powerOf2(n) << endl; 
    return 0; 
}