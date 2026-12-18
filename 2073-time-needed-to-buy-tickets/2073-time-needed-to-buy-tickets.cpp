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