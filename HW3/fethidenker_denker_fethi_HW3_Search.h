#ifndef fethidenker_denker_fethi_HW2_Search_H
#define fethidenker_denker_fethi_HW2_Search_H

#include <iostream>
#include <iostream>
#include <vector>

using namespace std;

template <class Comparable>
class Search
{
public:
	Search();
	void binarySearch(vector<Comparable > & a, Comparable x);
	void sequentialSearch(vector<Comparable>& a, Comparable x);
	void binaryprint();
	void seqprint();
	int bnsize();
	int sqsize();

private:
	vector<Comparable> binaryfound, seqfound;
	void binarySearch(vector<Comparable>& a, int start, int end, Comparable x, vector<Comparable>& n);
	void sequentialSearch(vector<Comparable>& a, Comparable x, vector<Comparable>& n);
	
};


#endif