#include <bits/stdc++.h> 
using namespace std;

string deci2binary(int x); 

int binary2deci(string x){

    int n = x.size() - 1; 
    int p2 = 1 , num = 0; 

    for(int i = n; i >= 0; i--){
        
        if(x[i] == '1')
            num = num + p2; 

        p2 = p2 * 2; 
    }

    return num; 
}

void swap(int &a , int &b){
    a = a ^ b; 
    b = a ^ b; 
    a = a ^ b;    
}

int main(){

    int x = 13; 
    int y = 20;

    // fn calls
    string binary = deci2binary(x);
    swap(x , y); 
    cout << x << endl; 
    cout << y << endl; 
    
    // cout << binary2deci(binary) << endl; 
    return 0;
}

string deci2binary(int x){
    string ans = ""; 

    while(x != 0){
        if(x % 2 == 1)
            ans += "1"; 
        else
            ans += "0"; 
        x = x/2;
    }

    reverse(ans.begin() , ans.end()); 

    return ans;
    
}