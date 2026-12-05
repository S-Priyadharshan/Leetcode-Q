class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int hold=-prices[0];
        int sell=0;
        int rest=0;

        for(int i=1;i<n;i++){
            int prevhold=hold;
            int prevsell=sell;
            int prevrest=rest;

            hold=max(prevhold,prevrest-prices[i]); // buy after a rest day
            sell=prevhold+prices[i]; // we can sell if we hold stock
            rest=max(prevrest,prevsell); // we continue our rest or we sold yesterday and today is our rest
        }
        return max(sell,rest);
    }
};