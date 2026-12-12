#include <bits/stdc++.h>  

using namespace std; 

class ListNode{
public: 
    int data; 
    ListNode* prev; 
    ListNode* next; 

    ListNode(int val){
        data = val; 
        prev = nullptr;
        next = nullptr; 
    }
}; 

ListNode* arrtoListNode(vector<int> &arr){
    ListNode* head = new ListNode(arr[0]); 
    ListNode* prv = head; 

    for(int i = 1; i < arr.size(); i++)
    {
        ListNode* temp = new ListNode(arr[i]); 
        temp -> prev = prv; 
        prv -> next = temp; 
        prv = temp; 
    }

    return head; 
}

ListNode* dlthead(ListNode* &head){

    ListNode* temp = head; 
    head = head -> next; 
    head -> prev = nullptr; 
    temp -> next = nullptr;
    free(temp); 

    return head; 
}

ListNode* dlttail(ListNode* &head){
    ListNode* temp = head; 

    if(temp == nullptr)
        return nullptr; 

    while(temp -> next != nullptr){
        temp = temp -> next; 
    }

    ListNode* tail = temp; 
    temp = temp -> prev;
    temp -> next = nullptr; 
    tail -> prev = nullptr; 
    free(tail); 

    return head; 
}

// deleting the kth element
ListNode* kthelement(ListNode* &head , int k){

    ListNode* temp = head; 
    int cnt = 0; 

    if(temp == nullptr)
        return nullptr;

    if(k == 0)
        return head;

    while(temp -> next != nullptr){
        cnt++;
        if(cnt == k) break;
        temp = temp -> next;  
    }

    ListNode* back = temp -> prev; 
    ListNode* front = temp -> next;

    if(back == nullptr && front == nullptr)
        return nullptr; 
    if(back == nullptr)
        return  head = dlthead(head);
    if(front == nullptr)
        return head = dlttail(head);
    
    back -> next = front; 
    front -> prev = back; 

    temp -> prev = nullptr; 
    temp -> next = nullptr; 
    free(temp); 

    return head; 
}

void print(ListNode* head){
    while(head){
        println("{}", head -> data);
        head = head -> next;  
    }
}


int main(){ 

    vector<int> arr = {0, 1 , 2 , 3, 5, 7}; 
    
    // fn call
    ListNode* head = arrtoListNode(arr); 
    kthelement(head, 0);  

    // print 
    print(head); 

    return 0; 
}