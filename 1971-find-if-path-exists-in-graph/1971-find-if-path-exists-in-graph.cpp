class Solution {
public:
       void addEdge(vector<list<int>>&g, int x, int y){
              g[x].push_back(y);
              g[y].push_back(x);
        }

        bool bfsTraversal(const vector<list<int>> &g, int n, int source, int destination){
              if( source == destination) return true;
              queue<int>q;
              vector<bool> visited(n, false);

              visited[source] = true;
              q.push(source);
              while(!q.empty()){
                int front = q.front();
                q.pop();
                cout << front << " ";
                
                if(front == destination){
                     return true;
                }
                for(int a : g[front]){
                     if(!visited[a]){
                         visited[a] = true;
                         q.push(a);
                     }
                }
              }
              return false;
        }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> g(n);
        for(const auto& edge : edges){
            addEdge(g, edge[0], edge[1]);
        }

        return bfsTraversal(g, n, source, destination);
    }
};