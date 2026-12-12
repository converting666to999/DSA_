#include <bits/stdc++.h>  

using namespace std; 

class dll{
public: 
    int data; 
    dll* prev; 
    dll* next; 

    dll(int val){
        data = val; 
        prev = nullptr;
        next = nullptr; 
    }
}; 

// converting to dll 
dll* arrtodll(vector<int> &arr){
    dll* head = new dll(arr[0]); 
    dll* prv = head; 

    for(int i = 1; i < arr.size(); i++)
    {
        dll* temp = new dll(arr[i]); 
        temp -> prev = prv; 
        prv -> next = temp; 
        prv = temp; 
    }

    return head; 
}

void print(dll* head){
    while(head){
        println("{}", head -> data);
        head = head -> next;  
    }
}


int main(){ 

    vector<int> arr = {0, 1 , 2 , 3, 5, 7}; 
    
    // fn call 
    dll* head = arrtodll(arr);
    print(head); 
    return 0; 
}