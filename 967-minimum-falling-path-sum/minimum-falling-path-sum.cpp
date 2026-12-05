class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<int>prev=matrix[0];

        for(int r=1;r<n;r++){
            vector<int>curr(n,INT_MAX);
            for(int c=0;c<n;c++){
                int besttop=prev[c];
                if(c>0)besttop=min(besttop,prev[c-1]);
                if(c+1<n)besttop=min(besttop,prev[c+1]);
                curr[c]=matrix[r][c]+besttop;
            }
            prev=curr;
        }

        return *min_element(prev.begin(),prev.end());
    }
};