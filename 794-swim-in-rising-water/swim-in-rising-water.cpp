class Solution {
public:
    using T=tuple<int,int,int>;
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dist(n,vector<int>(n,INT_MAX));
        priority_queue<T,vector<T>,greater<T>>pq;
        vector<int> dirs={0,1,0,-1,0};
        dist[0][0]=grid[0][0];
        pq.push({dist[0][0],0,0});

        while(!pq.empty()){
            auto[t,r,c]=pq.top();
            pq.pop();
            

            if(r==n-1 && c==n-1)return t;
            if(t>dist[r][c])continue;
            
            for(int i=0;i<4;i++){
                int nr=r+dirs[i];
                int nc=c+dirs[i+1];

                if (nr >= 0 && nr < n && nc >= 0 && nc < n){
                    int nextt=max(t,grid[nr][nc]);
                    if(nextt<dist[nr][nc]){
                        dist[nr][nc]=nextt;
                        pq.push({dist[nr][nc],nr,nc});
                    }
                }
            }
        }
        return 0;
    }
};