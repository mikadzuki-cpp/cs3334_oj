#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    string s,ans="";
    vector<string> v;
    while(getline(cin,s))
    {
    	if(!ans.empty())
    	{
    		v.push_back(ans);
    		ans="";
    	}
    	for(int i=0;i<s.length();i++)
    	{
    		if(s[i]>='a'&&s[i]<='z')ans+=s[i];
    		else if(s[i]>='A'&&s[i]<='Z')
    		{
    			s[i]+='a'-'A';
    			ans+=s[i];
    		}
    		else
    		{
    			if(!ans.empty())
    			{
    				v.push_back(ans);
    				ans="";
    			}
    		}
    	}
    }
    if(!ans.empty())v.push_back(ans);
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    for(auto ele:v)cout<<ele<<endl;
    return 0;
}