/*
Problem: Add Two Numbers
LeetCode: 2
Topic: Linked List
Difficulty : Medium
Time complexity : O(n+m)
Space complexity : O(max(n,m))
n -> size of first linked list 
m -> size of second linked list
*/
/*Approach  ->
1. Traverse both linked lists simultaneously using a while loop.
2. Initialize `value1` and `value2` with 0 in every iteration to handle cases where one list is shorter.
3. Add both values along with `carry` and store the sum in `idx`.
4. If `idx >= 10`, take `idx % 10` as the result digit and set `carry = 1`; otherwise, set `carry = 0`.
5. Create a new node for each result digit and connect it using `head` and `curr` pointers.
6. After the loop, add a final node if any carry is left.
7. Return `head`.

*/

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        int carry = 0;

        ListNode* head = NULL;
        ListNode* curr = NULL;

        while (l1 != NULL || l2 != NULL) {

            int val1 = 0;
            int val2 = 0;

            if (l1 != NULL) {
                val1 = l1->val;
            }

            if (l2 != NULL) {
                val2 = l2->val;
            }

            int idx = val1 + val2 + carry;

            if (idx >= 10) {
                idx = idx % 10;
                carry = 1;
            }
            else {
                carry = 0;
            }

            ListNode* newNode = new ListNode(idx);

            if (head == NULL) {
                head = newNode;
                curr = head;
            }
            else {
                curr->next = newNode;
                curr = curr->next;
            }

            if (l1 != NULL) {
                l1 = l1->next;
            }

            if (l2 != NULL) {
                l2 = l2->next;
            }
        }

        if (carry == 1) {
            ListNode* finalNode = new ListNode(1);
            curr->next = finalNode;
            curr = curr->next;
        }

        return head;
    }
};


