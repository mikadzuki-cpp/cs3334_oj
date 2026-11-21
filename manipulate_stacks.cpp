#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    while(t--)
    {
    	int n;cin>>n;
    	vector<int> v(n);
    	for(int i=0;i<n;i++)cin>>v[i];
    	int q;cin>>q;
    	while(q--)
    	{
    		vector<int> tmp(n);
    		for(int i=0;i<n;i++)cin>>tmp[i];
    		stack<int> stk;
    		int idx=0;
    		for(int i=n-1;i>=0;i--)
    		{
    			stk.push(v[i]);
    			while(!stk.empty()&&idx<n&&stk.top()==tmp[idx])
    			{
    				stk.pop();
    				idx++;
    			}
    		}
    		if(stk.empty())cout<<"Aye"<<endl;
    		else cout<<"Impossible"<<endl;
    	}
    }
    return 0;
}
