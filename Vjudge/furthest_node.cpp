#include <bits/stdc++.h>
using namespace std;

class Edge
{
    int to;
    int weight;

public:
    Edge(int to, int weight)
    {
        this->to = to;
        this->weight = weight;
    }
    int getTo() const
    {
        return to;
    }
    int getWeight() const
    {
        return weight;
    }
};

int max_distance = -1;
int farthest_node = -1;

void dfs(int u, int p, int current_distance, const vector<vector<Edge>> &adj)
{
    if (current_distance > max_distance)
    {
        max_distance = current_distance;
        farthest_node = u;
    }
    for (const auto &edge : adj[u])
    {
        int v = edge.getTo();
        int weight = edge.getWeight();
        if (v != p)
        {
            dfs(v, u, current_distance + weight, adj);
        }
    }
}

int main()
{
    int t;
    cin >> t;
    for (int m = 0; m < t; m++)
    {
        int n;
        cin >> n;
        vector<vector<Edge>> adj(n);
        for (int i = 0; i < n - 1; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].emplace_back(v, w);
            adj[v].emplace_back(u, w);
        }
        max_distance = -1;
        farthest_node = -1;
        dfs(0, -1, 0, adj);
        max_distance = -1;
        dfs(farthest_node, -1, 0, adj);
        cout << "Case " << m + 1 << ": " << max_distance << endl;
    }
}