class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> line;
        for (int i = 0; i < tickets.size(); i++) {
            line.push(tickets[i]);
        }
        int idx = 0;
        int time = 0;
        while (tickets[k] != 0) {
            if (idx > tickets.size() - 1) {
                idx = 0;
            }
            while (tickets[idx] == 0) {
                idx++;
                if(idx>tickets.size()-1){
                    idx = 0 ;
                }
            }

            tickets[idx]--;
            idx++;
            int val = line.front() - 1;
            if (val > 0) {
                line.push(val);
            }
            line.pop();
            time++;
        }
        return time;
    }
};