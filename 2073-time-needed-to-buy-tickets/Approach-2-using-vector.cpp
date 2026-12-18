# LeetCode 2073 – Time Needed to Buy Tickets

- **LeetCode:** [2073. Time Needed to Buy Tickets](https://leetcode.com/problems/time-needed-to-buy-tickets/)
- **Topic:** Queue / Simulation
- **Difficulty:** Easy

### Approach
I used a simple simulation approach. I keep moving through the array and decrease the tickets of the current person by 1. After each purchase, I increase the time by 1.

If someone has no tickets left, I skip them and move to the next person. I also reset the index to 0 when it reaches the end of the array.

I repeat this until the person at index `k` gets all their tickets.

### Complexity Analysis
- **Time Complexity:** O(n × max(tickets))
- **Space Complexity:** O(1)


class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int idx = 0;
        int time = 0;
        while (tickets[k] != 0) {
            if (idx > tickets.size() - 1) {
                idx = 0;
            }
            while (tickets[idx] == 0) {
                idx++;
                if (idx > tickets.size() - 1) {
                    idx = 0;
                }
            }

            tickets[idx]--;
            idx++;
            time++;
        }
        return time;
    }
};
