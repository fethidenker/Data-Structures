//#include "fethidenker_denker_fethi_HW1_AVL.h"
using namespace std;

template <class item>
AvlTree<item>::AvlTree(const item& notFound) :
    root(NULL), ITEM_NOT_FOUND(notFound)
{
}

template <class item>
const item& AvlTree<item>::findMin() const
{
    return (findmin(root));
}


template <class item>
int AvlTree<item>::height(AVL_Node<item>* t)
const
{
    if (t == NULL)
        return -1;

    return t->height;
}

template <class item>
int AvlTree<item>::height(Node2<item>* t)
const
{
    if (t == NULL)
        return -1;

    return t->height;
}

template <class item>
void AvlTree<item>::insert(const item& x)
{
    insert(x, root);
}

template <class item>
void AvlTree<item>::insert(const item& x, const item& y, const item& z)
{
    insert(x, y, find(z, root)->node);
}

template <class item>
void AvlTree<item>::remove(const item& x) 
{
    remove(x, root);
}

template <class item>
void AvlTree<item>::remove(const item& x, const item& y)
{
    remove(x, find(y, root)->node);
}

template <class item>
const item& AvlTree<item>::find(const item& x) const
{
    return find(x, root);
}

template <class item>
void AvlTree<item>::printTree() const
{
    printTree(root);
}

template <class item>
void AvlTree<item>::printTree(const item& x) const
{
    printTree(find(x, root)->node);
}

template <class item>
string AvlTree<item>::print_item(const item& x, const item& y) const
{
    return print_item(x, find(y, root)->node);
}


template <class item>
void AvlTree<item>::insert(const item& x, AVL_Node<item>*& t) const
{
    if (t == NULL)
        t = new AVL_Node<item>(x);

    else if (x < t->title) {
        // X should be inserted to the left tree!
        insert(x, t->left);

        // Check if the left tree is out of balance (left subtree grew in height!)
        if (height(t->left) - height(t->right) == 2)
            if (x < t->left->title)  // X was inserted to the left-left subtree!
                rotateWithLeftChild(t);
            else			     // X was inserted to the left-right subtree!
                doubleWithLeftChild(t);
    }

    else if (t->title < x)
    {    // Otherwise X is inserted to the right subtree
        insert(x, t->right);
        if (height(t->right) - height(t->left) == 2)
            // height of the right subtree increased
            if (t->right->title < x)
                // X was inserted to right-right subtree
                rotateWithRightChild(t);
            else // X was inserted to right-left subtree
                doubleWithRightChild(t);
    }
    else
        ; 
    t->height = max(height(t->left), height(t->right)) + 1;
}

template <class item>
void AvlTree<item>::insert(const item& x, const item& y, Node2<item>*& t) const
{
    if (t == NULL)
        t = new Node2<item>(x, y);

    else if (x < t->name) {
        // X should be inserted to the left tree!
        insert(x, y, t->left);

        // Check if the left tree is out of balance (left subtree grew in height!)
        if (height(t->left) - height(t->right) == 2)
            if (x < t->left->name)  // X was inserted to the left-left subtree!
                rotateWithLeftChild(t);
            else			     // X was inserted to the left-right subtree!
                doubleWithLeftChild(t);
    }

    else if (t->name < x)
    {    // Otherwise X is inserted to the right subtree
        insert(x, y, t->right);
        if (height(t->right) - height(t->left) == 2)
            // height of the right subtree increased
            if (t->right->name < x)
                // X was inserted to right-right subtree
                rotateWithRightChild(t);
            else // X was inserted to right-left subtree
                doubleWithRightChild(t);
    }
    else
        ;
    t->height = max(height(t->left), height(t->right)) + 1;
}

template <class item>
AVL_Node<item>* AvlTree<item>::findMin(AVL_Node<item>* t) const 
{
    if (t == NULL)
        return NULL;
    if (t->left == NULL)
        return t;
    return findMin(t->left);
}

template <class item>
Node2<item>* AvlTree<item>::findMin(Node2<item>* t) const
{
    if (t == NULL)
        return NULL;
    if (t->left == NULL)
        return t;
    return findMin(t->left);
}


template <class item>
void AvlTree<item>::rotateWithLeftChild(AVL_Node<item>*& k2) const
{
    AVL_Node<item>* k1 = k2->left;
    k2->left = k1->right;
    k1->right = k2;
    k2->height = max(height(k2->left), height(k2->right)) + 1;
    k1->height = max(height(k1->left), k2->height) + 1;
    k2 = k1;
}

template <class item>
void AvlTree<item>::rotateWithRightChild(AVL_Node<item>*& k1) const
{
    AVL_Node<item>* k2 = k1->right;
    k1->right = k2->left;
    k2->left = k1;
    k1->height = max(height(k1->left), height(k1->right)) + 1;
    k2->height = max(height(k2->right), k1->height) + 1;
    k1 = k2;

}

template <class item>
void AvlTree<item>::doubleWithLeftChild(AVL_Node<item>*& k3) const
{
    rotateWithRightChild(k3->left);
    rotateWithLeftChild(k3);
}

template <class item>
void AvlTree<item>::doubleWithRightChild(AVL_Node<item>*& k1) const
{
    rotateWithLeftChild(k1->right);
    rotateWithRightChild(k1);
}

template <class item>
void AvlTree<item>::rotateWithLeftChild(Node2<item>*& k2) const
{
    Node2<item>* k1 = k2->left;
    k2->left = k1->right;
    k1->right = k2;
    k2->height = max(height(k2->left), height(k2->right)) + 1;
    k1->height = max(height(k1->left), k2->height) + 1;
    k2 = k1;
}

template <class item>
void AvlTree<item>::rotateWithRightChild(Node2<item>*& k1) const
{
    Node2<item>* k2 = k1->right;
    k1->right = k2->left;
    k2->left = k1;
    k1->height = max(height(k1->left), height(k1->right)) + 1;
    k2->height = max(height(k2->right), k1->height) + 1;
    k1 = k2;

}

template <class item>
void AvlTree<item>::doubleWithLeftChild(Node2<item>*& k3) const
{
    rotateWithRightChild(k3->left);
    rotateWithLeftChild(k3);
}

template <class item>
void AvlTree<item>::doubleWithRightChild(Node2<item>*& k1) const
{
    rotateWithLeftChild(k1->right);
    rotateWithRightChild(k1);
}

template <class item>
int AvlTree<item>::max(int lhs, int rhs)
const
{
    if (lhs > rhs)
        return lhs;

    return rhs;
}


template <class item>
void AvlTree<item>::remove(const item& x, AVL_Node<item>*& t) const
{
    AVL_Node<item>* temp;

    if (t == NULL)
        return;

    else if (x < t->title)
        remove(x, t->left);
    else if (x > t->title)
        remove(x, t->right);

    else if (t->left != NULL && t->right != NULL)
    {
        temp = findMin(t->right);
        t->title = temp->title;
        remove(t->title, t->right);
    }

    else
    {
        temp = t;
        if (t->left == NULL)
            t = t->right;
        else if (t->right == NULL)
            t = t->left;
        delete temp;
    }
    if (t == NULL)
        return;

    t->height = max(height(t->left), height(t->right)) + 1;

    if (height(t->left) - height(t->right) == 2)
    {
    // Check if the left tree is out of balance (left subtree grew in height!)
        if (x < t->left->title)  // X was inserted to the left-left subtree!
            rotateWithLeftChild(t);
        else			     // X was inserted to the left-right subtree!
            doubleWithLeftChild(t);
    }
    else if (height(t->right) - height(t->left) == 2)
    {
        // height of the right subtree increased
        if (t->right->title < x)
            // X was inserted to right-right subtree
            rotateWithRightChild(t);
        else // X was inserted to right-left subtree
            doubleWithRightChild(t);
    }
    return;
}

template <class item>
void AvlTree<item>::remove(const item& x, Node2<item>*& t) const
{
    Node2<item>* temp;

    if (t == NULL)
        return;

    else if (x < t->name)
        remove(x, t->left);
    else if (x > t->name)
        remove(x, t->right);

    else if (t->left != NULL && t->right != NULL)
    {
        temp = findMin(t->right);
        t->name = temp->name;
        t->info = temp->info;
        remove(t->name, t->right);
    }

    else
    {
        temp = t;
        if (t->left == NULL)
            t = t->right;
        else if (t->right == NULL)
            t = t->left;
        delete temp;
    }
    if (t == NULL)
        return;

    t->height = max(height(t->left), height(t->right)) + 1;

    if (height(t->left) - height(t->right) == 2)
    {
        // Check if the left tree is out of balance (left subtree grew in height!)
        if (x < t->left->name)  // X was inserted to the left-left subtree!
            rotateWithLeftChild(t);
        else			     // X was inserted to the left-right subtree!
            doubleWithLeftChild(t);
    }
    else if (height(t->right) - height(t->left) == 2)
    {
        // height of the right subtree increased
        if (t->right->name < x)
            // X was inserted to right-right subtree
            rotateWithRightChild(t);
        else // X was inserted to right-left subtree
            doubleWithRightChild(t);
    }
    return;
}

template <class item>
AVL_Node<item>* AvlTree<item>::find(const item& x, AVL_Node<item>* t) const
{
    if (t == NULL)
        return NULL;
    else if (x < t->title)
        return find(x, t->left);
    else if (t->title < x)
        return find(x, t->right);
    else
        return t;
}

template <class item>
Node2<item>* AvlTree<item>::find(const item& x, Node2<item>* t) const
{
    if (t == NULL)
        return NULL;
    else if (x < t->name)
        return find(x, t->left);
    else if (t->name < x)
        return find(x, t->right);
    else
        return t;
}

template <class item>
void AvlTree<item>::printTree(AVL_Node<item>* t) const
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
void AvlTree<item>::printTree(Node2<item>* t) const
{

    if (t == NULL)
        return;
    else {
        printTree(t->left);
        cout << t->name << endl;
        printTree(t->right);
    }

}

template <class item>
string AvlTree<item>::print_item(const item& x, Node2<item>* t) const
{

    return(find(x, t))->info;

}

