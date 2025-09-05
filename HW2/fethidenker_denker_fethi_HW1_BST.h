#ifndef fethidenker_denker_fethi_HW2_BST_H
#define fethidenker_denker_fethi_HW2_BST_H

#include <iostream>
#include <iomanip>

using namespace std;

template <class item>
struct Node {   //The fist item will be BST. Bst Names will be the sections inside these BST's will be the data
    item name;
    item info;   // After the first BST the item will be Stuff
    Node* right;
    Node* left;

    Node(const item& na = NULL, const item& i = NULL, Node* le = NULL, Node* ri = NULL)
        : name(na), info(i), left(le), right(ri) { }

};

template <class item>
struct BST_Node {   //The fist item will be BST. Bst Names will be the sections inside these BST's will be the data
    item title;
    Node<item>* node;   // After the first BST the item will be Stuff
    BST_Node* right;
    BST_Node* left;

    BST_Node(const item& t, Node<item>* n = NULL, BST_Node* lt = NULL, BST_Node* rt = NULL)
        : title(t), node(n), left(lt), right(rt) { }

};

/*
template <class item>
struct BST_Node {   //The fist item will be BST. Bst Names will be the sections inside these BST's will be the data
    string title;
    item info;   // BST_Node<BST_node<string>> I dont know if it is permitted
    BST_Node* right;
    BST_Node* left;

    Node(const item& t, BST_Node* l = NULL, BST_Node* r = NULL)
        : title(t), left(l), right(r) { }

    //friend class BinarySearchTree<item>;

};*/



template <class item>
class BinarySearchTree
{
public:
    explicit BinarySearchTree(const item& notFound);
    //BinarySearchTree(const BinarySearchTree& rhs);
    //~BinarySearchTree();

    const item& findMin() const;
    const item& findMax() const;
    BST_Node<item>* location(const item& x) const;
    Node<item>* location(const item& x, const item& y) const;

    bool isEmpty() const;
    bool isEmpty(Node<item>* t) const;
    void printTree() const;
    void printTree(const item& x) const;
    string print_item(const item& x, const item& y) const;
    

    //void makeEmpty(BST_Node<item>* t);
    //void makeEmpty(Node<item>* t);
    //void insert(const item& x);
    void insert_name(const string& x);
    void insert_in(const item& x, const item& y, const item& a);
    void remove_name(const item& x);
    void remove_item(const item& x, const item& a);
    void change(const item& x, const item& y, const item& a);
    //void print_item

    //const BinarySearchTree& operator=(const BinarySearchTree& rhs);
private:
    BST_Node<item>* root;
    const item ITEM_NOT_FOUND;

    const item& elementAt(BST_Node<item>* t) const;

    void insert_name(const string& x, BST_Node<item>*& t) const;
    void insert_in(const item& x, const item& y, Node<item>*& t) const;
    void remove_name(const string& x, BST_Node<item>*& t) const;
    void remove_item(const item& x, Node<item>*& t) const;
    void change(const item& x, const item& y, Node<item>*& t) const;
    string print_item(const item& x, Node<item>*& t) const;

    BST_Node<item>* findMin(BST_Node<item>* t) const;
    Node<item>* findMin(Node<item>* t) const;
    //BST_Node<item>* findMax(BST_Node<item>* t) const;
    BST_Node<item>* location(const item& x, BST_Node<item>* t) const;
    Node<item>* location(const item& x, Node<item>* t) const;

    //Node<item>* location2(const item& x, Node<item>* t) const;

    //void makeEmpty(BST_Node<item>*& t) const;
    //void makeEmpty(Node<item>*& t) const;
    void printTree(BST_Node<item>* t) const;
    void printTree(Node<item>* t) const;
};

#include "fethidenker_denker_fethi_HW1_BST.cpp"
#endif