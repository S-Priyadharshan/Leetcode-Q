class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int neg=-1e9;
        int buy1=neg;
        int sell1=neg;
        int buy2=neg;
        int sell2=neg;

        for(int i=0;i<n;i++){
            int prevbuy1=buy1;
            int prevsell1=sell1;
            int prevbuy2=buy2;
            int prevsell2=sell2;

            buy1=max(prevbuy1,-prices[i]); // no succession so only -price is required since we track the very FIRST buy only
            sell1=max(sell1,prevbuy1+prices[i]); // we carry over a previous sale or make a new sale using our first buy
            buy2=max(prevbuy2,prevsell1-prices[i]);
            sell2=max(prevsell2,prevbuy2+prices[i]);
        }

        return max({0,sell1,sell2});
    }
};