#include <iostream>
#include <queue>
using namespace std;

struct Node{
    char data;
    Node* left;
    Node* right;
};

Node* buatNode(char data){
    Node* baru = new Node();
    baru->data = data;
    baru->left = NULL;
    baru->right = NULL;
    return baru;
}

void BFS(Node* root){

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        cout << temp->data << "-> ";

        if(temp->left != NULL)
            q.push(temp->left);

        if(temp->right != NULL)
            q.push(temp->right);
    }
}

int main(){

    Node* root = buatNode('A');
    root->left = buatNode('B');
    root->right = buatNode('C');
    root->left->left = buatNode('D');
    root->left->right = buatNode('E');

    cout << "Traversal BFS : ";
    BFS(root);

}