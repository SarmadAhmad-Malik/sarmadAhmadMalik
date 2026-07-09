#include <iostream>
#include "BST.hpp"

using namespace std;

BST::BST() {
   root = nullptr;
}

BST::~BST() {
   destroy(root);
}

// insert
Node * BST::insert(Node * node, int val) {
   if (node == nullptr) { return new Node(val); } // null case

   if (val < node -> getData()) {
      node -> setLeft (insert (node -> getLeft(), val ) );
   }

   else if (val > node -> getData()) {
      node -> setRight (insert (node -> getRight(), val ) );
   }

   return node;
}

void BST::insert(int val) {
   root = insert(root, val);
}

// search
bool BST::search(Node * node, int val) {
   if (node == nullptr) { return false; }

   if (val == node -> getData()) { return true; }

   else if (val < node -> getData()) {
      return search(node -> getLeft(), val);
   }

   else
      return search(node -> getRight(), val);
}

bool BST::search(int val) {
   return search(root, val);
}

// inorder 
void BST::inorder(Node * node) {
   if (node == nullptr) { return; }

   inorder(node -> getLeft());

   cout << node -> getData() << " ";

   inorder(node -> getRight());
}

void BST::inorder() {
   inorder(root);
}

// destroy 
void BST::destroy(Node* node) {
    if (node == nullptr) { return; }

    destroy(node -> getLeft());

    destroy(node -> getRight());

    delete node;
}

