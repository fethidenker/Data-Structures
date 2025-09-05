#ifndef fethidenker_denker_fethi_HW2_AVL_H
#define fethidenker_denker_fethi_HW2_AVL_H


#include <iostream>
#include <iomanip>

using namespace std;

template <class item>
struct Node2 {   //The fist item will be BST. Bst Names will be the sections inside these BST's will be the data
    item name;
    item info;   // After the first BST the item will be Stuff
    Node2* right;
    Node2* left;
    int height;

    Node2(const item& na = NULL, const item& i = NULL, Node2* le = NULL, Node2* ri = NULL, int h = 0)
        : name(na), info(i), left(le), right(ri), height(h) { }

};

template <class item>
struct AVL_Node {   //The fist item will be BST. Bst Names will be the sections inside these BST's will be the data
    string title;
    Node2<item>* node;   // After the first BST the item will be Stuff
    AVL_Node* right;
    AVL_Node* left;
    int height;

    AVL_Node(const item& t = NULL, Node2<item>* n = NULL, AVL_Node* lt = NULL, AVL_Node* rt = NULL, int h = 0)
        : title(t), node(n), left(lt), right(rt), height(h) { }

};

template <class item>
class AvlTree
{
public:
    explicit AvlTree(const item& notFound);

    //AvlTree(const AvlTree& rhs);
    //~AvlTree();

    const item& findMin() const;
    //const item& findMax() const;
    const item& find(const item& x) const;
    //bool isEmpty() const;
    void printTree() const;
    void printTree(const item& x) const;
    string print_item(const item& x, const item& y) const;

    //void makeEmpty();
    void insert(const item& x);
    void insert(const item& x, const item& y, const item& z);
    void remove(const item& x);
    void remove(const item& x, const item& y);

    //const AvlTree& operator=(const AvlTree& rhs);

    AVL_Node<item>* root;
    const item ITEM_NOT_FOUND;

    //const item& elementAt(AvlNode<item>* t) const;

    void insert(const item& x, AVL_Node<item>*& t) const;
    void insert(const item& x, const item& y, Node2<item>*& t) const;
    void remove(const item& x, AVL_Node<item>*& t) const;
    void remove(const item& x, Node2<item>*& t) const;

    AVL_Node<item>* find(const item& x, AVL_Node<item>* t)const;
    Node2<item>* find(const item& x, Node2<item>* t)const;

    AVL_Node<item>* findMin(AVL_Node<item>* t) const;
    Node2<item>* findMin(Node2<item>* t) const;
    /*AvlNode<item>* findMax(AvlNode<item>* t) const;
    
    void makeEmpty(AvlNode<item>*& t) const;
    AvlNode<item>* clone(AvlNode<item>* t) const;*/

    void printTree(AVL_Node<item>* t) const;
    void printTree(Node2<item>* t) const;
    string print_item(const item& x, Node2<item>* t) const;

    // Avl manipulations
    int height(AVL_Node<item>* t) const;
    int height(Node2<item>* t) const;
    int max(int lhs, int rhs) const;
    void rotateWithLeftChild(AVL_Node<item>*& k2) const;
    void rotateWithRightChild(AVL_Node<item>*& k1) const;
    void doubleWithLeftChild(AVL_Node<item>*& k3) const;
    void doubleWithRightChild(AVL_Node<item>*& k1) const;
    void rotateWithLeftChild(Node2<item>*& k2) const;
    void rotateWithRightChild(Node2<item>*& k1) const;
    void doubleWithLeftChild(Node2<item>*& k3) const;
    void doubleWithRightChild(Node2<item>*& k1) const;
};

#include "fethidenker_denker_fethi_HW1_AVL.cpp";
#endif