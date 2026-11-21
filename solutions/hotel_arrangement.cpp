#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
	int t;cin>>t;
	while(t--)
	{
		int n,c;cin>>n>>c;
		vector<ll> v(n);
		for(int i=0;i<n;i++)cin>>v[i];
		sort(v.begin(),v.end());
		ll ok=0,ng=v[v.size()-1];
		while(abs(ok-ng)>1)
		{
			ll mid=(ok+ng)/2,tmp=v[0];
			int idx=0,cnt=0;
			while(idx<n)
			{
				if(tmp+mid>v[idx])idx++;
				else
				{
					tmp=v[idx];
					cnt++;
				}
			}
			if(cnt>=c-1)ok=mid;
			else ng=mid;
		}
		cout<<ok<<endl;
	}
    return 0;
}