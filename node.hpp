#ifndef NODE_HPP
#define NODE_HPP

class Node {
   private:
      int data;
      Node* left;
      Node* right;

   public:
      Node(int val);

      int getData() const;
      Node* getLeft() const;
      Node* getRight() const;

      void setLeft(Node* node);
      void setRight(Node* node);
};

#endif

