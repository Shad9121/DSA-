/*
# LeetCode 20 – Valid Parentheses

Problem: Valid Parentheses
Topic: Stack
Difficulty: Easy

### Approach

I used a stack to solve this problem because we need to check the brackets in reverse order.

First, I traverse the string and whenever I get an opening bracket, I simply push it into the stack.

When I get a closing bracket, I check if the stack is empty. If it is empty, then there is no opening bracket available to match it, so I return false.

Otherwise, I check the top element of the stack. If it is the matching opening bracket, I pop it from the stack. If it doesn't match, I return false.

After completing the loop, I check if the stack is empty or not. If empty, all brackets are properly matched, otherwise the string is invalid.

### Complexity Analysis

Time Complexity: O(n) – We traverse the string only once and each stack operation takes constant time.

Space Complexity: O(n) – In the worst case, all characters can be opening brackets and stored in the stack.
*/

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for(int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if(ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            }
            else {
                if(st.empty()) {
                    return false;
                }

                if(ch == ')' && st.top() == '(') {
                    st.pop();
                }
                else if(ch == '}' && st.top() == '{') {
                    st.pop();
                }
                else if(ch == ']' && st.top() == '[') {
                    st.pop();
                }
                else {
                    return false;
                }
            }
        }

        return st.empty();
    }
};

