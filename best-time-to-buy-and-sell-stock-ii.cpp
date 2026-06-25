class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;

        for(int i = 0; i < n-1; ) {

            int buy = prices[i];
            int j = i + 1;

            // find peak
            while(j < n && prices[j] >= prices[j-1]) {
                j++;
            }

            int sell = prices[j-1];

            if(sell > buy)
                profit += sell - buy;

            i = j;   // move to next possible buy day
        }

        return profit;
    }
};