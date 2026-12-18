# Reverse First K Elements of a Queue

- **Topic:** Queue, Stack
- **Difficulty:** Medium
- **Time Complexity:** O(n)
- **Space Complexity:** O(n)

### Approach

First, push the first K elements into a stack, which follows LIFO order. So, when we take elements out of the stack, they will automatically come out in reverse order.

After pushing the first K elements into the stack, we take another empty queue and push the elements from the stack into it. This reverses the first K elements.

Finally, push the remaining elements from the original queue into the newly created queue in their original order.

### Code


class Solution {
public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        stack<int> temp;
        queue<int> ans;

        if (q.size() < k) {
            return q;
        }

        for (int i = 0; i < k; i++) {
            temp.push(q.front());
            q.pop();
        }

        while (!temp.empty()) {
            ans.push(temp.top());
            temp.pop();
        }

        while (!q.empty()) {
            ans.push(q.front());
            q.pop();
        }

        return ans;
    }
};

