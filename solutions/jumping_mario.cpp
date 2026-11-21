#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    for(int x=1;x<=t;x++)
    {
    	int n;cin>>n;
    	int low=0,high=0;
    	vector<int> v(n);
    	for(int i=0;i<n;i++)cin>>v[i];
    	int prev=v[0];
    	for(int i=1;i<n;i++)
    	{
    		if(prev>v[i])low++;
    		else if(prev<v[i])high++;
    		prev=v[i];
    	}
    	cout<<"Case "<<x<<": "<<high<<" "<<low<<endl;
    }   
    return 0;
}