#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct Node
{
	int arrive,process,index,time;
	Node(int r,int w,int i)
	{
		arrive=r;
		process=w;
		index=i;
		time=0;
	}
	Node(){};
};

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
	int n;
	while(cin>>n)
	{
		int r,w,p;
		vector<Node> v(n);
		queue<Node> low,high;
		for(int i=0;i<n;i++)
		{
			cin>>r>>w>>p;
			Node node(r,w,i);
			v[i]=node;
			if(p==0)high.push(node);
			else low.push(node);
		}
		int time=0;
		while(!low.empty()||!high.empty())
		{
			Node task;
			if(!high.empty()&&time>=high.front().arrive)
			{
				task=high.front();high.pop();
				time+=task.process;
				v[task.index].time=time;
			}
			else if(!low.empty()&&time>=low.front().arrive)
			{
				task=low.front();low.pop();
				time+=task.process;
				v[task.index].time=time;
			}
			else
			{
				if(!low.empty()&&high.empty())time=low.front().arrive;
				else if(low.empty()&&!high.empty())time=high.front().arrive;
				else time=min(low.front().arrive,high.front().arrive);
			}
		}
		for(int i=0;i<v.size();i++)cout<<v[i].time<<" ";
		cout<<endl;
	}
	return 0;
}