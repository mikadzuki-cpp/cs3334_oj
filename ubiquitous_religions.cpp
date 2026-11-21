#include<bits/stdc++.h>
using namespace std;
using ll=long long;
	
int main()
{
	ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int n,m;
	int c=1;
    while(cin>>n>>m)
	{
    	if(n==0&&m==0)break;
		vector<int> v(n,-1);
	    for(int i=0;i<m;i++)
		{
	    	int a,b;cin>>a>>b;a--,b--;
	    	if(v[a]==-1&&v[b]==-1)v[a]=a,v[b]=a;
    		else if(v[a]==-1&&v[b]!=-1)v[a]=v[b];
			else if(v[b]==-1&&v[a]!=-1)v[b]=v[a];
	    }
    	vector<bool> check(n,false);
		for(int i=0;i<n;i++)
	    {
	    	if(v[i]==-1)check[i]=true;
    		else if(v[i]!=-1)check[v[i]]=true;
		}
	    int cnt=0;
    	for(int i=0;i<n;i++)if(check[i])cnt++;
		cout<<"Case "<<c<<": "<<cnt<<endl;
	    c++;
    }
	return 0;
}