#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int n,m;
    while(cin>>n>>m)
    {
    	list<ll> ls;
    	map<ll,list<ll>::iterator> cache;
    	for(int i=0;i<n;i++)
    	{
    		ll x;cin>>x;
    		ls.push_back(x);
    		cache[x]=prev(ls.end());
    	}
    	vector<ll> res;
    	for(int i=0;i<m;i++)
    	{
    		ll x;cin>>x;
    		if(cache.count(x))
    		{
    			ls.splice(ls.begin(),ls,cache[x]);
    			res.push_back(1);
    		}
    		else
    		{
    			cache.erase(ls.back());
    			ls.pop_back();
    			ls.push_front(x);
    			cache[x]=ls.begin();
    			res.push_back(0);
    		}
    	}
    	for(ll ele:res)cout<<ele;
    	cout<<'\n';
    	for(ll ele:ls)cout<<ele<<" ";
    	cout<<'\n';
    }
    return 0;
}