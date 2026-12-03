class Solution {
public:
    vector<int> topoSort(unordered_map<int,vector<int>>& adj, vector<int>& inDegree){
        queue<int> que;
        for(int i=0;i<adj.size();i++){
            if(inDegree[i]==0){
                que.push(i);
            }
        }

        vector<int> result;
        while(!que.empty()){
            int u = que.front();
            que.pop();
            result.push_back(u);

            for(int &v:adj[u]){
                inDegree[v]--;

                if(inDegree[v]==0){
                    que.push(v);
                }
            }
        }
        return result.size()== adj.size()? result:vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        //starting steps
        for(int i=0;i<n;i++){

            if(group[i]==-1){
                group[i]=m++;
            }
        }
        //step 1 - make item graph and item indegree

        unordered_map<int,vector<int>> itemGraph;
        vector<int> itemIndegree(n,0);
        for(int i=0;i<n;i++){
            itemGraph[i]=vector<int>();
        }

        //step 2 - make group graph and group indegree

        unordered_map<int,vector<int>> groupGraph;
        vector<int> groupIndegree(m,0);
        for(int i=0;i<m;i++){
            groupGraph[i]=vector<int>();
        }
        
        // fill those graphs and iNdegrees

        for(int i=0;i<n;i++){
            for(int prev:beforeItems[i]){
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[i] != group[prev]){
                    int prevItemGroup = group[prev];
                    int currItemGroup = group[i];

                    groupGraph[prevItemGroup].push_back(currItemGroup); // prevItemgroup-->currItemgroup
                    groupIndegree[currItemGroup]++;
                }
            }
        }

        // step toposort call
        vector<int> itemOrder = topoSort(itemGraph,itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph,groupIndegree);

        unordered_map<int,vector<int>> groupToItemsInorder;
        for(int &item :itemOrder){
            int itemGroup = group[item];
            groupToItemsInorder[itemGroup].push_back(item);
        }

        vector<int> result;

        for(int &group:groupOrder){
            result.insert(result.end(),groupToItemsInorder[group].begin(),groupToItemsInorder[group].end());
        }

        return result;
    }
};