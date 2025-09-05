#include "fethidenker_denker_fethi_HW3_Search.h"

using namespace std;

template <class Comparable>
Search<Comparable>::Search() :
	binaryfound(NULL), seqfound(NULL)
{}

template <class Comparable>
void Search<Comparable>::binarySearch(vector<Comparable>& a, Comparable x) {
	binarySearch(a, 0, a.size() - 1, x, binaryfound);
}

template <class Comparable>
void Search<Comparable>::binarySearch(vector<Comparable>& a, int start, int end, Comparable x, vector<Comparable>& n) {
    /*
    if (end >= start) {
        int mid = start + (end - start) / 2;
        Comparable t = a[mid];
        if (t.find(x))
            n.push_back(a[mid]);
        binarySearch(a, start, mid - 1, x, n);

        binarySearch(a, mid + 1, end, x, n);
    }
    */
    if (end >= start) {
        int mid = start + (end - start) / 2;
        Comparable t = a[mid];

        string temp = a[mid].substr(0, x.length());
        
        if (x == temp)
            n.push_back(a[mid]);

        binarySearch(a, start, mid - 1, x, n);
        binarySearch(a, mid + 1, end, x, n);
    }
    /*if (t == NULL)
        return NULL;
    else if (x < t->title)
        return location(x, t->left);
    else if (t->title < x)
        return location(x, t->right);
    else
        return t;*/
}

template <class Comparable>
void Search<Comparable>::binaryprint() {
    for (int i = 0; i < binaryfound.size(); i++)
    {
        cout << binaryfound[i] << endl;
    }
}

template <class Comparable>
void Search<Comparable>::sequentialSearch(vector<Comparable>& a, Comparable x) {
    sequentialSearch(a, x, seqfound);
}

template <class Comparable>
void Search<Comparable>::sequentialSearch(vector<Comparable>& a, Comparable x, vector<Comparable>& n) {
    for (int i = 0; i < a.size(); i++)
    {
        string temp = a[i].substr(0, x.length());
        if (x == temp)
            n.push_back(a[i]);

    }
}

template <class Comparable>
void Search<Comparable>::seqprint() {
    for (int i = 0; i < seqfound.size(); i++)
    {
        cout << seqfound[i] << endl;
    }
}

template <class Comparable>
int Search<Comparable>::bnsize() {
    return binaryfound.size();
}

template <class Comparable>
int Search<Comparable>::sqsize() {
    return seqfound.size();
}

