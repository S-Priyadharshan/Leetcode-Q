class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        if(n==0 || k==0)return 0;
        int neg=-1e9;
        vector<int>buy(k+1,neg);
        vector<int>sell(k+1,neg);
        sell[0]=0;

        for(int price:prices){
            vector<int>prevbuy=buy;
            vector<int>prevsell=sell;

            for(int i=1;i<=k;i++){
                buy[i]=max(buy[i],prevsell[i-1]-price);
                sell[i]=max(sell[i],prevbuy[i]+price);
            }
        }

        int ans=0;

        for(int i=1;i<=k;i++){
            ans=max(ans,sell[i]);
        }
        return ans; 
    }
};