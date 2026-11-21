#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int t;cin>>t;
    while(t--)
    {
    	string s;cin>>s;
    	int idx=0;
    	string ans="";
    	while(idx<s.length())
    	{
    		string tmp=s.substr(idx,s.size());
    		auto mx=max_element(tmp.begin(),tmp.end());
    		idx+=mx-tmp.begin()+1;
    		ans+=*mx;
    	}
    	cout<<ans<<endl;
    }
    return 0;
}
