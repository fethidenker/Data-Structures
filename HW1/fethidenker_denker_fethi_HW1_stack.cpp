#include <iostream>


using namespace std;

template <class Object>
Stack<Object>::Stack() {
	topOfStack = NULL;
	
}

/*template <class Object>
Stack<Object>::Stack(const Stack& rhs) {
	topOfStack = NULL;
	*this = rhs;
}

template <class Object>
Stack<Object>::~Stack() {
	makeEmpty();
}*/

template <class Object>
bool Stack<Object>::isEmpty() const
{
	return topOfStack == NULL;
}

template <class Object>
void Stack<Object>::makeEmpty() {
	while (!isEmpty())
		pop();
};

template <class Object>
void Stack<Object>::pop()
{
	ListNode<Object>* temp;
	if (!isEmpty()) {

		temp = topOfStack->next;
		delete topOfStack;
		topOfStack = temp;
	}
}

template <class Object>
const Object& Stack<Object>::top() const
{
	if (!isEmpty()) {
		return topOfStack->x;
	}
}

template <class Object>
Object Stack<Object>::topAndPop()
{
	Object data = top();
	pop();
	return data;
}



template <class Object>
void Stack<Object>::push(const Object& x)
{
	ListNode<Object>* newNode;

	newNode = new ListNode<Object>;
	newNode->x = x;

	if (isEmpty())
	{
		topOfStack = newNode;
		newNode->next = NULL;
	}
	else
	{
		newNode->next = topOfStack;
		topOfStack = newNode;
	}
}


