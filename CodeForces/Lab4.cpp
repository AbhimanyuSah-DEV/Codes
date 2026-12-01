#include <iostream>
using namespace std;

struct Node {
    char data;
    Node *left, *right;

    Node(char value) {
        data = value;
        left = right = NULL;
    }
};

Node* buildTree(string pre, string post, int &preIndex, int l, int h) {
    if (preIndex >= pre.length() || l > h)
        return NULL;

    Node* root = new Node(pre[preIndex++]);

    if (l == h || preIndex >= pre.length())
        return root;

    int i;
    for (i = l; i <= h; i++) {
        if (post[i] == pre[preIndex])
            break;
    }

    if (i <= h) {
        root->left = buildTree(pre, post, preIndex, l, i);
        root->right = buildTree(pre, post, preIndex, i + 1, h - 1);
    }

    return root;
}

void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    int n;
    cin >> n;

    string pre, post;
    cin >> pre >> post;

    int preIndex = 0;

    Node* root = buildTree(pre, post, preIndex, 0, n - 1);

    inorder(root);

    return 0;
}