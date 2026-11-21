#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
 	int n,m,q;
 	while(cin>>n>>m>>q)
 	{
 		vector<vector<int>> v(1010,vector<int>(1010));
 		for(int i=1;i<=n;i++)for(int j=1;j<=m;j++)cin>>v[i][j];
 		while(q--)
 		{
 			int r1,c1,r2,c2,h,w;cin>>r1>>c1>>r2>>c2>>h>>w;
 			for(int i=0;i<h;i++)for(int j=0;j<w;j++)swap(v[r1+i][c1+j],v[r2+i][c2+j]);
 		}
 		for(int i=1;i<=n;i++)
 		{
 			for(int j=1;j<=m;j++)cout<<v[i][j]<<" ";
 			cout<<endl;
 		}
 	}
    return 0;
}