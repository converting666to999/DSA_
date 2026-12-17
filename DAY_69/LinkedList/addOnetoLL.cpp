#include <bits/stdc++.h>
using namespace std;


class ListNode {
public:
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class DListNode {
public:
    int val;
    DListNode *prev;
    DListNode *next;
    DListNode() : val(0), prev(nullptr), next(nullptr) {}
    DListNode(int x) : val(x), prev(nullptr), next(nullptr) {}
    DListNode(int x, DListNode *prev, DListNode *next) : val(x), prev(prev), next(next) {}
};

using Node = ListNode; 

class Solution {
public:

    // iterative way
    // reversing the LinkedList
    Node* rev(Node* &head){
        Node* temp = head; 
        Node* prev = nullptr; 

        while(temp){
            Node* nxtNode = temp -> next; 
            temp -> next = prev;
            prev = temp; 
            temp = nxtNode; 
        }

        return prev; 
    }

    Node* addOne(Node* &head){

        // edge case
        if(head == nullptr)
            return nullptr;

        head = rev(head);
        Node* temp = head;  
        int carry = 1; 

        while(temp && carry){
            int sum = temp -> val + carry; 
            carry = sum / 10; 
            
            temp -> val = sum % 10; 
            temp = temp -> next; 
        }

        // reversing LinkedList again
        head = rev(head); 

        if(carry){
            Node* newNode = new Node(carry); 
            newNode -> next = head;
            head = newNode;  
        }

        return head; 
    }

    // recursive way 
    int helper(Node* temp){
        // base case
        if(temp == nullptr)
            return 1; 

        int carry = helper(temp -> next); 

        temp -> val = temp -> val + carry;   

        if(temp -> val  < 10)   
            return 0; 
        else{
            temp -> val = 0; 
            return 1;
        }
        // just in case
        return 0; 
    }

    Node* addOneRec(Node* head){
        Node* temp = head; 

        int carry = helper(temp); 

        //edge case
        if(carry == 1){
            Node* newNode = new Node(carry); 
            newNode -> next = head;
            head = newNode; 
        }

        return head; 
    }
};