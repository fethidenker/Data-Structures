#ifndef fethidenker_denker_fethi_HW2_Sort_H
#define fethidenker_denker_fethi_HW2_Sort_H

#include <iostream>
#include <iostream>
#include <vector>

using namespace std;

template <class Comparable>
class Sort {
public:
	// Taken from CS300 lecture slides
	Sort();
	void insertionSort(vector<Comparable>& a);
	void mergeSort(vector<Comparable>& a);
	void heapsort(vector<Comparable>& a);
	void quicksort(vector<Comparable>& a, int left, int right);
	//void quicksort(vector<Comparable>& a);

private:
	vector<Comparable> vec;

	// Taken from CS300 lecture slides
	void mergeSort(vector<Comparable>& a, vector<Comparable>& tmpArray, int left, int right);
	void merge(vector<Comparable>& a, vector<Comparable>& tmpArray, int leftPos, int rightPos, int rightEnd);
	void percDown(vector<Comparable>& a, int i, int n);
	inline int leftChild(int i);

	
	void insertionSort(vector<Comparable>& a, int left, int right);
	inline void swap(Comparable& obj1, Comparable& obj2);
	const Comparable& median3(vector<Comparable>& a, int left, int right);

};





//#include "fethidenker_denker_fethi_HW3_sort.h"
#endif