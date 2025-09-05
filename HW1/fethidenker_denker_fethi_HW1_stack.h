#ifndef fethidenker_denker_fethi_HW1_stack_H
#define fethidenker_denker_fethi_HW1_stack_H

template <class Object>
struct Node // önceki nodedeki duvar 1 ise sonrakindede duvar var
{
    bool visited;
    Object left;
    Object right;
    Object up;
    Object down;
};

template <class Object>
struct ListNode
{
    Object x;
    //Object y;
    ListNode* next;

};


template <class Object>
class Stack
{
public:
    Stack();
    //Stack(const Stack& rhs);
    //~Stack();

    bool isEmpty() const;
    void makeEmpty();

    void pop();
    void push(const Object&);
    Object topAndPop();
    const Object& top() const;

    //const Stack& operator=(const Stack& rhs);


private:

    ListNode<Object>* topOfStack;
};

#include "fethidenker_denker_fethi_HW1_stack.cpp"
#endif