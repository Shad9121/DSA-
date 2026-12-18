class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int idx = 0;
        int time = 0;
        while (tickets[k] != 0) {
            if (idx > tickets.size() - 1) {
                idx = 0;
            }
            if (tickets[idx] > 0) {
                tickets[idx]--;
                idx++;
                time++;

            } else {
                idx++;
            }
        }
        return time;
    }
};