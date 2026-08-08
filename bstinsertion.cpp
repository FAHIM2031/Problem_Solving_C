#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
};

Node* createnode(int data)
{
    Node* newnode=new Node();
    newnode->data=data;
    cout<<newnode->data<<"-> ";
    newnode->left=newnode->right=nullptr;
    return newnode;
}

Node* insertnode(Node* root,int data)
{
    if(root==nullptr)
    {
        return createnode(data);
    }
    if(data<root->data){
    root->left=insertnode(root->left,data);

    }
    else if(data>root->data){
    root->right=insertnode(root->right,data);

    }

    return root;
}


int main()
{
    Node* root=nullptr;
    root=insertnode(root,20);

    root=insertnode(root,50);

    root= insertnode(root,60);

}
