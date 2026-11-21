#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct Node
{
	int data;
	Node *next;
	Node(int val)
	{
		this->data=val;
		next=nullptr;
	}
};

class LinkedList
{
	private:
		Node *first=nullptr;
		int size;
	public:
		LinkedList(int n)
		{
			size=n;
		}
		void init(int val,int n)
		{
			if(first==nullptr)
			{
				first=new Node(val);
				return;
			}
			Node *node=first;
			int idx=0;
			while(node->next!=nullptr&&idx<n)
			{
				node=node->next;
				idx++;
			}
			node->next=new Node(val);
		}
		
		void init(int n)
		{
			if(first==nullptr)return;
			if(first->next==nullptr)first->next=first;
			Node *node=first;
			int idx=0;
			while(node->next!=nullptr&&idx<n)
			{
				node=node->next;
				idx++;
			}
			node->next=first;
		}
		
		void insert(int val,int n)
		{
			if(first==nullptr)
			{
				first=new Node(val);
				first->next=first;
			}
			else if(first->next==first)
			{
				Node *newNode=new Node(val);
				first->next=newNode;
				newNode->next=first;
				first=newNode;
			}
			else
			{
				int idx=0;
				Node *node=first;
				int sz=n-1;
				if(sz<0)sz+=size;
				while(idx<sz%size)
				{
					node=node->next;
					idx++;
				}
				Node *newNode=new Node(val);
				newNode->next=node->next;
				node->next=newNode;
				first=newNode;
			}
			size++;
		}
		
		void remove(int n)
		{
			if(first==nullptr)return;
			else if(first->next==first)first=nullptr;
			else
			{
				Node *node=first;
				int idx=0;
				int sz=n-2;
				if(sz<0)sz+=size;
				while(idx<sz%size)
				{
					node=node->next;
					idx++;
				}
				// if(node->next==first)first=first->next;
				first=node->next->next;
				node->next=node->next->next;
			}
			size--;
		}
		
		void display(int n)
		{
			int idx=0;
			Node *node=first;
			if(first==nullptr)return;
			int sz=n-1;
			if(sz<0)sz+=size;
			while(idx<sz%size)
			{
				node=node->next;
				idx++;
			}
			cout<<node->data<<endl;
			first=node;
		}
};

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
	int n;cin>>n;
	LinkedList list(n);
	for(int i=0;i<n;i++)
	{
		int val;cin>>val;
		list.init(val,i);
	}
	list.init(n);
	int q;cin>>q;
	while(q--)
	{
		int op;cin>>op;
		if(op==1)
		{
			int i,data;cin>>i>>data;
			list.insert(data,i);
		}
		else if(op==2)
		{
			int i;cin>>i;
			list.remove(i);
		}
		else if(op==3)
		{
			int i;cin>>i;
			list.display(i);
		}
	}
    return 0;
}
