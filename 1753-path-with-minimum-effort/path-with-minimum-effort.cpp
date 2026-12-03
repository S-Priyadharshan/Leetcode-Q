class Solution {
public:
    vector<int> dirs={0,1,0,-1,0};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();

        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;

        pq.push({0,0,0});

        while(!pq.empty()){
            auto top=pq.top();
            int d=top[0],x=top[1],y=top[2];
            pq.pop();

            if(d > dist[x][y])continue;

            if(x==n-1 && y==m-1)return d;

            for(int i=0;i<4;i++){
                int nx=x+dirs[i];
                int ny=y+dirs[i+1];
                if(nx >= 0 && nx < n && ny >= 0 && ny < m){
                    int newdist=abs(heights[x][y]-heights[nx][ny]);
                    int effort=max(d,newdist);

                    if(effort<dist[nx][ny]){
                        dist[nx][ny]=effort;
                        pq.push({effort,nx,ny});
                    }
                }
            }
        }

        return 0;
    }
};