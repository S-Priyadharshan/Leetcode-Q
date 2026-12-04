class Solution {
public:
    using pii=pair<int,int>;
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<pii>> adj(n);
        for(auto& e:edges){
            adj[e[0]].push_back({e[1],e[2]});
            adj[e[1]].push_back({e[0],e[2]});
        }
        int mincity=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            vector<int>dist(n,INT_MAX);
            priority_queue<pii,vector<pii>,greater<pii>>pq;
            dist[i]=0;
            pq.push({0,i});

            while(!pq.empty()){
                auto [d,u]=pq.top();
                pq.pop();

                if(d > dist[u] || d>distanceThreshold)continue;

                for(auto&[v,wt]:adj[u]){
                    if(d+wt < dist[v] && d+wt<=distanceThreshold){
                        dist[v]=d+wt;
                        pq.push({dist[v],v});
                    }
                }
            }

            int count=0;
            for(int j=0;j<n;j++){
                if(j!=i && dist[j]<=distanceThreshold)count++;
            }

            if(count<=mincity){
                mincity=count;
                ans=i;
            }
        }

        return ans;
    }
};