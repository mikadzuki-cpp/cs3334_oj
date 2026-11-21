#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct Node
{
	int idx;
	int priority;
	Node(int idx,int priority)
	{
		this->idx=idx;
		this->priority=priority;
	}
};

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    while(t--)
    {
    	int n,m;cin>>n>>m;
		vector<Node> v;
    	queue<Node> que;
    	for(int i=0;i<n;i++)
    	{
    		int ele;cin>>ele;
    		v.push_back(Node(i,ele));
    		que.push(Node(i,ele));
    	}
    	sort(v.begin(),v.end(),[&](auto x,auto y){return x.priority<y.priority;});
    	int cnt=0;
    	while(!que.empty())
    	{
    		Node node=que.front();
    		if(node.priority<v[v.size()-1].priority)que.push(node);
    		else
    		{
    			v.pop_back();
    			cnt++;
    			if(node.idx==m)
    			{
    				cout<<cnt<<endl;
    				break;
    			}
    		}
    		que.pop();
    	}
    }
    return 0;
}