class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int n = prices.size();
       int bestbuy[100000];
       bestbuy[0]=INT_MAX;

       for(int i=1; i<n; i++){
        bestbuy[i]= min(prices[i-1],bestbuy[i-1]);
       }

        int maxprofit = 0;
       for(int i=0; i<n; i++){
        int currprofit = prices[i] - bestbuy[i];
        maxprofit = max(currprofit,maxprofit);
       }

       return maxprofit;

    }
};