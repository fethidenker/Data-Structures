//#include "fethidenker_denker_fethi_HW1_BST.h"
#include <iostream>
#include <iomanip>

using namespace std;

template <class item>
BinarySearchTree<item>::BinarySearchTree(const item& notFound) :
    root(NULL), ITEM_NOT_FOUND(notFound)
{
}

template <class item>
void BinarySearchTree<item>::printTree() const
{
    printTree(root);
}

template <class item>
void BinarySearchTree<item>::printTree(const item& x) const
{
    printTree(location(x)->node);
}

template <class item>
bool BinarySearchTree<item>::isEmpty() const
{
    return root == NULL;
}

template <class item>
bool BinarySearchTree<item>::isEmpty(Node<item>* t) const
{
    return t == NULL;
}


template <class item>
BST_Node<item>* BinarySearchTree<item>::location(const item& x) const
{
    return location(x, root);
}

template <class item>
Node<item>* BinarySearchTree<item>::location(const item& x, const item& y) const
{
    return location(x, location(y)->node);
}

template <class item>
void BinarySearchTree<item>::change(const item& x, const item& y, const item& a)
{
    change(x, y, location(a, root)->node); //  y is new info
}

template <class item>
void BinarySearchTree<item>::insert_in(const item& x, const item& y, const item& a)
{
    insert_in(x, y, location(a, root)->node);
}

template <class item>
void BinarySearchTree<item>::insert_name(const string& x)
{
    insert_name(x, root);
}

template <class item>
void BinarySearchTree<item>::remove_name(const item& x) 
{
    remove_name(x, root);
}

template <class item>
void BinarySearchTree<item>::remove_item(const item& x, const item& a) 
{
    remove_item(x, location(a, root)->node);
}

template <class item>
const item& BinarySearchTree<item>::elementAt(BST_Node<item>* t) const
{
    return t == NULL ? ITEM_NOT_FOUND : t->item;
}

template <class item>
const item& BinarySearchTree<item>::findMin() const
{
    return elementAt(findMin(root));
}


template <class item>
BST_Node<item>* BinarySearchTree<item>::location(const item& x, BST_Node<item>* t) const
{
    if (t == NULL)
        return NULL;
    else if (x < t->title)
        return location(x, t->left);
    else if (t->title < x)
        return location(x, t->right);
    else
        return t;
}

template <class item>
Node<item>* BinarySearchTree<item>::location(const item& x, Node<item>* t) const
{
    if (t == NULL)
        return NULL;
    else if (x < t->name)
        return location(x, t->left);
    else if (t->name < x)
        return location(x, t->right);
    else
        return t;
}


template <class item>
string BinarySearchTree<item>::print_item(const item& x, const item& y) const {
    return(print_item(x, location(y)-> node));
}

template <class item>
void BinarySearchTree<item>::insert_name(const string& x, BST_Node<item>*& t) const
{
    if (t == NULL) { //  create a new node at the right place
        t = new BST_Node<item>(x);
    }
    else if (x < t->title)
        insert_name(x, t->left);  // insert at the left or 
    else if (t->title < x) 
        insert_name(x, t->right);  // right subtree
    
    else
        ;  // Duplicate; do nothing
}

template <class item>
void BinarySearchTree<item>::insert_in(const item& x, const item& y, Node<item>*& t) const
{

    if (t == NULL) //  create a new node at the right place
        t = new Node<item>(x, y);
    else if (x < t->name)
        insert_in(x, y, t->left);  // insert at the left or 
    else if (t->name < x)
        insert_in(x, y, t->right);  // right subtree
    else
        ;  // Duplicate; do nothing
        
}

template <class item>
void BinarySearchTree<item>::remove_item(const item& x, Node<item>*& t) const
{

    if (t == NULL)
        return;   // Item not found; do nothing
    if (x < t->name)
        remove_item(x, t->left);
    else if (t->name < x)
        remove_item(x, t->right);
    else if (t->left != NULL && t->right != NULL) // Two children
    {
        t->name = findMin(t->right)->name;
        remove_item(t->name, t->right);
    }
    else // one or no children
    {
        Node<item>* oldNode = t;
        t = (t->left != NULL) ? t->left : t->right;
        delete oldNode;
    }
}

template <class item>
void BinarySearchTree<item>::change(const item& x, const item& y, Node<item>*& t) const
{
    remove_item(x, t);
    insert_in(x, y, t);

}

template <class item>
void BinarySearchTree<item>::remove_name(const string& x, BST_Node<item>*& t) const
{
    if (t == NULL)
        return;   // Item not found; do nothing
    if (x < t->title)
        remove_name(x, t->left);
    else if (t->title < x)
        remove_name(x, t->right);
    else if (t->left != NULL && t->right != NULL) // Two children
    {
        t->title = findMin(t->right)->title;
        remove_name(t->title, t->right);
    }
    else // one or no children
    {
        BST_Node<item>* oldNode = t;
        t = (t->left != NULL) ? t->left : t->right;
        delete oldNode;
    }

}

template <class item>BST_Node<item>*BinarySearchTree<item>::findMin(BST_Node<item>* t)
const
{
    if (t == NULL)
        return NULL;
    if (t->left == NULL)
        return t;
    return findMin(t->left);
}

template <class item>Node<item>* BinarySearchTree<item>::findMin(Node<item>* t)
const
{
    if (t == NULL)
        return NULL;
    if (t->left == NULL)
        return t;
    return findMin(t->left);
}

/*template <class item>
void BinarySearchTree<item>::printTree(const item& x) const
{
    if (!isEmpty(location(x)->node))
        printTree(location(x)->node);
}*/


template <class item>
string BinarySearchTree<item>::print_item(const item& x, Node<item>*& t) const {
    return (location(x, t)->info);
}


template <class item>
void BinarySearchTree<item>::printTree(BST_Node<item>* t) const
{

    if (t == NULL)
        return;   
    else {
        printTree(t->left);
        cout << t->title << endl;
        printTree(t->right);
    }
    
}

template <class item>
void BinarySearchTree<item>::printTree(Node<item>* t) const
{

    if (t == NULL)
        return;
    else {
        printTree(t->left);
        cout << t->name << endl;
        printTree(t->right);
    }

}

/*template <class item>
void BinarySearchTree<item>::makeEmpty(BST_Node<item>*& t) const
{
    if (t != NULL)
    {
        makeEmpty(t->left);
        makeEmpty(t->right);
        delete t;
    }
    t = NULL;
}

template <class item>
void BinarySearchTree<item>::makeEmpty(Node<item>*& t) const
{
    if (t != NULL)
    {
        makeEmpty(t->left);
        makeEmpty(t->right);
        delete t;
    }
    t = NULL;
}*/


