#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const ll INF=1LL<<60;

struct Edge
{
	ll from,to,cost;
};

void bellman_ford(vector<Edge> &edges,int v,int s,vector<ll> &dis,vector<ll> &prev)
{
	dis.assign(v,INF);
	prev.assign(v,-1);
	dis[s]=0;
	int cnt=0;
	while(cnt<v)
	{
		bool end=true;
		for(auto e:edges)
		{
			if(dis[e.from]!=INF&&dis[e.from]+e.cost<dis[e.to])
			{
				dis[e.to]=dis[e.from]+e.cost;
				prev[e.to]=e.from;
				end=false;
			}
		}
		if(end)break;
		cnt++;
	}
}

vector<ll> get_path(vector<ll> &prev,int t)
{
	vector<ll> path;
	for(int cur=t;cur!=-1;cur=prev[cur])path.push_back(cur);
	reverse(path.begin(),path.end());
	return path;
}

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    while(true)
    {
    	int n;cin>>n;
    	if(n==0)return 0;
    	vector<Edge> edges;
    	int m;cin>>m;
    	for(int i=0;i<m;i++)
    	{
    		ll a,b,c;cin>>a>>b>>c;
    		edges.push_back({a,b,c});
    		edges.push_back({b,a,c});
    	}
    	vector<ll> dis;
    	vector<ll> prev;
    	bellman_ford(edges,n+1,1,dis,prev);
    	if(dis[n]==INF)
    	{
    		cout<<"Back to jail\n";
    		continue;
    	}
    	ll first_path_cost=dis[n];
    	vector<ll> visited_edges=get_path(prev,n);
    	for(int i=0;i<visited_edges.size()-1;i++)
    	{
    		for(auto &e:edges)
    		{
    			if(e.from==visited_edges[i]&&e.to==visited_edges[i+1])
    			{
    				swap(e.from,e.to);
    				e.cost*=-1;
    				break;
    			}
    		}
    	}
    	prev.clear();
    	bellman_ford(edges,n+1,1,dis,prev);
    	if(dis[n]==INF)cout<<"Back to jail\n";
    	else cout<<first_path_cost+dis[n]<<endl;
    }
    return 0;
}