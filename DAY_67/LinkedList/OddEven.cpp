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

class Solution {
public:

        // extreme brute force
        ListNode* OddEvn(ListNode* &head){
            ListNode* temp = head; 
            vector<int> cont; 

            while(temp && temp -> next != nullptr){
                cont.push_back(temp -> val); 
                temp = temp -> next -> next; 
            }
            if(temp) cont.push_back(temp -> val); 
            
            temp = head -> next; 

            while(temp && temp -> next != nullptr){
                cont.push_back(temp -> val);
                temp = temp -> next -> next;
            }
            if(temp) cont.push_back(temp -> val); 
            temp = head; 

            while(temp){
                temp -> val = cont.front(); 
                cont.erase(cont.begin()); 

                temp = temp -> next;
            }

            return head; 

        }

        //optimal
        ListNode* OddEven(ListNode* &head){ 

            if(head == nullptr || head -> next == nullptr)
                return head; 

            ListNode* odd = head; 
            ListNode* even = head -> next; 
            ListNode* evnHead = head -> next; 

            // TC -> O(n) -> SC O(n)
            while(even && even -> next != nullptr){
                odd -> next = odd -> next -> next; 
                even -> next = even -> next -> next; 

                odd = odd -> next; 
                even = even -> next; 
            }

            odd -> next = evnHead; 

            return head; 
        }

};