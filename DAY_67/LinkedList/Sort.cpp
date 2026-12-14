#include <bits/stdc++.h>
#include <cstddef>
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

        // brute force
        ListNode* Sort(ListNode* head)
        {
            ListNode* temp = head; 
            int cnt0 = 0, cnt1 =0 , cnt2 =0; 

            while(temp){
                if(temp -> val == 0) cnt0++; 
                else if(temp -> val == 1) cnt1++; 
                else cnt2++;

                temp = temp -> next;
            }

            temp = head; 

            while(temp){
                if(cnt0){
                    temp -> val = 0; 
                    cnt0--; 
                }
                else if(cnt1){
                    temp -> val = 1; 
                    cnt1--; 
                }
                else {
                    temp -> val = 2; 
                    cnt2--;
                }
                
                temp = temp -> next; 
            }

            return head; 
        }

        ListNode* sortOptimal(ListNode* &head)
        {   

            if(head == nullptr || head -> next == nullptr)
                return head; 

            ListNode* temp = head; 

            ListNode* zero = new ListNode(-1); 
            ListNode* zeroHead = zero; 

            ListNode* one = new ListNode(-1);
            ListNode* oneHead = one;  

            ListNode* two = new ListNode(-1);
            ListNode* twoHead = two;
            
            while(temp){
                if(temp -> val == 0){
                    zero -> next = temp;  
                    zero = temp; 
                }

                if(temp -> val == 1){
                    one -> next = temp; 
                    one = temp; 
                }

                if(temp -> val == 2){
                    two -> next = temp; 
                    two = temp; 
                }

                temp = temp -> next; 

            }
            
            zero -> next = oneHead -> next ? oneHead -> next : twoHead -> next; 
            one -> next = twoHead -> next; 
            two -> next = nullptr; 

            head = zeroHead -> next;
            
            delete(oneHead) , delete(zeroHead) , delete(twoHead); 

            return head; 

        }

};