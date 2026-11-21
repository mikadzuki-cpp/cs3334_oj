#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct Edge
{
	ll to,cost;
};

void dfs(vector<vector<Edge>> &G,vector<bool> &vis,vector<ll> &cost,ll v)
{
	for(Edge e:G[v])
	{
		if(vis[e.to]==true)continue;
		vis[e.to]=true;
		cost[e.to]=cost[v]+e.cost;
		dfs(G,vis,cost,e.to);
	}
}

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int n;cin>>n;
    vector<vector<Edge>> G(n+1);
    for(int i=0;i<n-1;i++)
    {
    	int a,b,c;cin>>a>>b>>c;
    	G[a].push_back({b,c});
    	G[b].push_back({a,c});
    }
    vector<ll> cost(n+1,0);
    vector<bool> vis(n+1,false);
    vis[1]=true;
    dfs(G,vis,cost,1);
    ll node=max_element(cost.begin(),cost.end())-cost.begin();
    vector<ll> second_cost(n+1,0);
    vector<bool> second_vis(n+1,false);
    second_vis[node]=true;
    dfs(G,second_vis,second_cost,node);
    cout<<*max_element(second_cost.begin(),second_cost.end())<<endl;
    return 0;
}