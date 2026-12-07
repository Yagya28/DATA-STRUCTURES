#include <iostream>

using namespace std;

class Tree {
    private:
        struct Node {
            int data;
            Node* left;
            Node* right;
        };

    public:
        void insert(Node*& root, int value) {
            if (root == nullptr) {
                root = new Node{value, nullptr, nullptr};
                return;
            }

            if (value < root->data) {
                insert(root->left, value);
            }

            else {
                insert(root->right, value);
            }
        }

        Node* search(Node* root, int value) {
            Node* p = root;

            while (p != nullptr) {
                if (p->data == value) {
                    return p;
                }

                else if (p->data < value) {
                    return search(p->left, value);
                }

                else {
                    return search(p->right, value);
                }
            }
            return nullptr;
        }

        Node* findMin(Node* root) {
            if (root == nullptr) {
                return nullptr;
            }

            if (root->left == nullptr) {
                return root;
            }

            return findMin(root->left);
        }

        Node* findMax(Node* root) {
            if (root == nullptr)
                return nullptr;

            if (root->right == nullptr)
                return root;

            return findMax(root->right);
        };
};