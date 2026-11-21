#include<bits/stdc++.h>
using namespace std;
using ll=long long;

string preord,inord;

struct Node
{
	Node *left,*right;
	char val;
	Node(char c)
	{
		left=nullptr;
		right=nullptr;
		val=c;
	}
};

void build(Node *node,int left,int right,int preord_idx)
{
	int idx=0;
	for(int i=left;i<=right;i++)
	{
		if(inord[i]==preord[preord_idx])
		{
			idx=i;
			break;
		}
	}
	// cout<<left<<" "<<right<<" / "<<preord_idx+1<<" "<<preord_idx+(idx-left)+1<<endl;
	if(left<=idx-1)
	{
		node->left=new Node(preord[preord_idx+1]);
		build(node->left,left,idx-1,preord_idx+1);
	}
	if(idx+1<=right)
	{
		node->right=new Node(preord[preord_idx+(idx-left)+1]);
		build(node->right,idx+1,right,preord_idx+(idx-left)+1);
	}
}

void dfs(Node *node)
{
	if(node==nullptr)return;
	dfs(node->left);
	dfs(node->right);
	cout<<node->val;
}

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
	while(cin>>preord>>inord)
	{
		Node *root=new Node(preord[0]);
		build(root,0,preord.size()-1,0);
		dfs(root);
		cout<<endl;
	}
    return 0;
}
