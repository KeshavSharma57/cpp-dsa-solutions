class Solution {
public:
    int maxProfit(vector<int>& price){
        int n=price.size();
        int buy=price[0];
        int profit=0;
        for(int i=1;i<n;i++){
            int sp=price[i];
            buy=min(buy,price[i]);
            profit = max(profit, sp - buy);
        }
        return profit;
    }
};