#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct UnionFind
{
    vector<int> rank,parents;
    UnionFind(){}
    UnionFind(int n)
    {
        rank.resize(n,0);
        parents.resize(n,0);
        for(int i=0;i<n;i++)make_tree(i);
    }

    void make_tree(int x)
    {
        parents[x]=x;
        rank[x]=0;
    }

    bool isSame(int x,int y)
    {
        return findRoot(x)==findRoot(y);
    }

    bool unite(int x,int y)
    {
        x=findRoot(x);
        y=findRoot(y);
        if(x==y)return false;
        if(rank[x]>rank[y])parents[y]=x;
        else
        {
            parents[x]=y;
            if(rank[x]==rank[y])rank[y]++;
        }
        return true;
    }

    int findRoot(int x)
    {
        if(x!=parents[x])parents[x]=findRoot(parents[x]);
        return parents[x];
    }
    
    void display(int n)
    {
    	int cnt=0;
    	for(int i=0;i<n;i++)cnt+=(i==parents[i]);
    	cout<<cnt<<endl;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    string s;getline(cin,s);
    while(t--)
    {
		while(getline(cin,s))
    	{
    		if(!s.empty()&&s.back()=='\r')s.pop_back();
    		if(!s.empty())break;
    	}
    	if(s.empty())break;
    	char c=s[0];
    	UnionFind uf(c-'A'+1);
    	while(getline(cin,s))
    	{
    		if(!s.empty()&&s.back()=='\r')s.pop_back();
    		if(s.empty())break;
    		if(s.length()>=2)uf.unite(s[0]-'A',s[1]-'A');
    	}
    	uf.display(c-'A'+1);
    	cout<<'\n';
    }
    return 0;
}
