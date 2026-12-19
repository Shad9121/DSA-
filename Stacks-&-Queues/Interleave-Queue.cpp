## Interleave the First Half of Queue with Second Half

**Platform:** GeeksforGeeks  
**Topic:** Queue  
**Difficulty:** Medium

### Approach
First of all, we calculated the size of the queue by transferring all its elements to another queue named `temp`.

Once we got the size, we transferred the first half of the temp queue back to the original queue, which was empty, using a for loop running from `i = 0` to `i < size/2`.

Now, we have two queues split into two halves: the original queue contains the first half, and the temp queue contains the second half.

Since we need to return the result in the original queue only, we started another loop running from `i = 0` to `i < size/2`.

Inside this loop, we first push the front element of the original queue back into the original queue itself. Then, we push the front element of the temp queue into the original queue. After that, we pop both queues to process the next pair of elements.

### Complexity Analysis
- Time Complexity:** O(N)
- Space Complexity:** O(N)

  
  class Solution {
  public:
    void rearrangeQueue(queue<int> &q) {
        int size = 0;
        queue<int> temp;

        while (!q.empty()) {
            temp.push(q.front());
            q.pop();
            size++;
        }

        for (int i = 0; i < size / 2; i++) {
            q.push(temp.front());
            temp.pop();
        }

        for (int i = 0; i < size / 2; i++) {
            q.push(q.front());
            q.pop();

            q.push(temp.front());
            temp.pop();
        }
    }
};
