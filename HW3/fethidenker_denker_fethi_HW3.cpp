#include <iostream>
#include <iostream>
#include <chrono>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include "fethidenker_denker_fethi_HW3_Sort.h"
#include "fethidenker_denker_fethi_HW3_Sort.cpp"
#include "fethidenker_denker_fethi_HW3_Search.h"
#include "fethidenker_denker_fethi_HW3_Search.cpp"


using namespace std;

/*template <class Comparable>
struct MyStruct
{
	Comparable Name;
	Comparable surname;
	Comparable number;
	Comparable city;
};*/


int main() {
	Sort<string> ins;
	Search<string> src;
	string filename, line, name, name2;
	ifstream file;
	vector<string> unsorted, isort, qsort, msort, hsort;

	cout << "Please enter the contact file name: " << endl;
	cin >> filename;
	//PhoneBook-shuffled.txt   Gulsen Demiroz
	cout << "Please enter the word to be queried: " << endl;
	cin.ignore();
	getline(cin, name);

	name2 = name;
	for (int i = 0; i < name.length(); i++)
	{
		name[i] = toupper(name[i]);
	}

	file.open(filename);
	while (!file.eof()) {
		getline(file, line);
		int l = line.find('+');
		for (int i = 0; i < l - 1; i++)
		{
			line[i] = toupper(line[i]);
		}
		unsorted.push_back(line);
	}
	isort = qsort = msort = hsort = unsorted;
	//PhoneBook-sample1.txt   Ashley 
	int N = 1000;
	auto start = std::chrono::high_resolution_clock::now();
	for (int i = 0; i < N; i++) {
		ins.quicksort(qsort, 0, qsort.size()-1);
	}
	auto end = std::chrono::high_resolution_clock::now();
	long long qtimer = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / N;

	start = std::chrono::high_resolution_clock::now();
	for (int i = 0; i < N; i++) {
		ins.insertionSort(isort);
	}
	end = std::chrono::high_resolution_clock::now();
	long long itimer = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / N;

	start = std::chrono::high_resolution_clock::now();
	for (int i = 0; i < N; i++) {
		ins.mergeSort(msort);
	}
	end = std::chrono::high_resolution_clock::now();
	long long mtimer = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / N;

	start = std::chrono::high_resolution_clock::now();
	for (int i = 0; i < N; i++) {
		ins.heapsort(hsort);
	}
	end = std::chrono::high_resolution_clock::now();
	long long htimer = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / N;

	cout << "Sorting the vector copies" << endl;
	cout << "======================================" << endl;
	cout << "Quick Sort Time: " << qtimer << " Nanoseconds" << endl;
	cout << "Insertion Sort Time: " << itimer << " Nanoseconds" << endl;
	cout << "Merge Sort Time: " << mtimer << " Nanoseconds" << endl;
	cout << "Heap Sort Time: " << htimer << " Nanoseconds" << endl << endl;

	cout << "Searching for " << name2 << endl;
	cout << "======================================" << endl;
	cout << "Search results for Binary Search: " << endl;
	//PhoneBook-shuffled.txt   Gulsen Demiroz

	start = std::chrono::high_resolution_clock::now();
	src.binarySearch(qsort, name);
	end = std::chrono::high_resolution_clock::now();
	long long bnsearch = chrono::duration_cast<chrono::nanoseconds>(end - start).count();

	if (src.bnsize() == 0)
		cout << name << " does NOT exist in the dataset";
	else
		src.binaryprint();
	cout << endl;
	cout << "Binary Search Time: " << bnsearch << " Nanoseconds" << endl << endl;
	
	cout << "======================================" << endl;
	cout << "Search results for Sequential Search: " << endl;

	start = std::chrono::high_resolution_clock::now();
	src.sequentialSearch(qsort, name);
	end = std::chrono::high_resolution_clock::now();
	long long sqsearch = chrono::duration_cast<chrono::nanoseconds>(end - start).count();

	if (src.sqsize() == 0)
		cout << name << " does NOT exist in the dataset";
	else
		src.seqprint();
	cout << endl;
	cout << "Sequential Search Time: " << sqsearch << " Nanoseconds" << endl << endl;
	src.seqprint();

	double n = sqsearch;
	double a = bnsearch;
	double sea;
	cout << "SpeedUp between Search Algorithms" << endl;
	cout << "======================================" << endl;
	if (n > a)
		sea = n / a;
	else
		sea = a / n;
	cout << "(Sequential Search/ Binary Search) SpeedUp = " << sea << endl << endl;

	double i, m, h, q, iq, mq, hq;
	i = itimer;
	m = mtimer;
	h = htimer;
	q = qtimer;

	cout << "SpeedUps between Sorting Algorithms" << endl;
	cout << "======================================" << endl;
	/*if (i > q)
		iq = i / q;
	else
		iq = q / i;*/
	cout << "(Insertion Sort/ Quick Sort) SpeedUp = " << i/q << endl;
	/*if (m > q)
		mq = m / q;
	else
		mq = q / m;*/
	cout << "(Merge Sort / Quick Sort) SpeedUp = " << m/q << endl;
	/*if (h > q)
		hq = h / q;
	else
		hq = q / h;*/
	cout << "(Heap Sort / Quick Sort) SpeedUp = " << h/q << endl;
}