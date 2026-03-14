#include <iostream>
using namespace std;

struct Node {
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

void DFS(Node* root){
    if(root == NULL)
        return;

    cout << root->data << "-> ";
    DFS(root->left);
    DFS(root->right);
}

int main(){

    Node* root = buatNode('A');
    root->left = buatNode('B');
    root->right = buatNode('C');
    root->left->left = buatNode('D');
    root->left->right = buatNode('E');

    cout << "Traversal DFS : ";
    DFS(root);

}