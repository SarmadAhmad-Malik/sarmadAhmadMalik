#ifndef BST_HPP
#define BST_HPP

#include "Node.hpp"

class BST {
   private:
      Node* root;

      Node* insert(Node* node, int val);
      bool search(Node* node, int val);
      void inorder(Node* node);
      void destroy(Node* node);

   public:
      BST();
      ~BST();

      void insert(int val);
      bool search(int val);
      void inorder();
};

#endif

