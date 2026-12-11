/*
Problem: Reverse Linked List II
LeetCode: 92
Topic: Linked List
Difficulty: Medium

Time Complexity: O(n)
Space Complexity: O(1)

Approach:
1. First, we will take four pointers: start, leftP, rightP and end.
2. leftP and rightP will point to the left and right positions, while start points to the node before leftP and end points to the node just after rightP.
3. We will reverse the sublist from leftP to rightP using two pointers: prev and curr.
4. After reversing, connect start->next to rightP and leftP->next to end.
5. For edge cases:
   - If start is NULL, rightP will become the new head.
   - If end is NULL, leftP->next will point to NULL.
*/


class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* leftP = head ;
        ListNode* rightP = head ;

        ListNode* start = NULL ;
        ListNode* end = NULL ;

        for(int i=1 ; i<left ; i++){
            start = leftP ;
            leftP = leftP->next ;
        }
        for(int j=1 ; j<right ; j++){
            rightP = rightP->next ; 
        }
        end = rightP->next ; // All initialisation done 

        //Now reversal for Sublist 

        ListNode* prev = start ;
        ListNode* curr = leftP ;

        while(curr!=end){
            ListNode* temp = curr->next ;
            curr->next = prev ;
            prev = curr ;
            curr = temp ;
        }
        if(start==NULL){
            head = rightP ;
        }
        else{
            start->next = rightP ;
        }
        if(end==NULL){
            leftP->next = NULL ;
        }
        else{
            leftP->next = end ;
        }
        return head ;
    }
};
