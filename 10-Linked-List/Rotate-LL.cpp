/*
Problem: Rotate List
LeetCode: 61
Topic: Linked List
Difficulty: Medium

Time Complexity: O(n)
Space Complexity: O(1)

Approach:

1. Raw Approach:
My idea is to split the linked list into two parts and connect the last node of the second part to the original head. Then break the connection between both parts and update the head to the starting node of the second part.

2. Technical Approach:
First, I calculate the size of the list and find the last node using the `end` pointer. I use `k % size` because after `size` rotations the list comes back to its original position.

Then I calculate `size - k` to find where to split the list. I use `previous` and `current` pointers to reach the last node of the first part and the first node of the second part.

After that, I make `previous->next = NULL`, connect `end->next` to the original head and finally update `head = current`.

I also handle the edge cases where the list is empty, has only one node, or `k` becomes 0.
*/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        int size = 1 ;
        ListNode* end = head ;
        if(head==NULL || head->next==NULL){
            return head ;
        }
        while(end->next != NULL){
            size++ ;
            end = end->next ;
        } // size calculated && end pointer obtained 
        k = k%size ;
        if(k==0){
            return head ;
        }
        int idx = size - k ;
        ListNode* prev = head ;
        ListNode* curr = head ;
        for(int i=0 ; i<idx ; i++){
            prev = curr ;
            curr = curr->next ;
        }
        //prev and curr pointer obtained 

        prev->next = NULL ;
        end->next = head ; 
        head = curr ; 
        return head ;
        
    }
};
