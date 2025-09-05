#include <iostream>
#include <iomanip>
#include <chrono>
#include <fstream>
#include <sstream>
#include <string>

#include "fethidenker_denker_fethi_HW1_AVL.h"
//#include "fethidenker_denker_fethi_HW1_AVL.cpp"
#include "fethidenker_denker_fethi_HW1_BST.h"
//#include "fethidenker_denker_fethi_HW1_BST.cpp"


using namespace std;

void menu() {
	int num;
	cout << "MENU" << endl;
	cout << "Please enter an input between [1 - 6]:" << endl;
	cout << "1- Display the sections [AVL]" << endl;
	cout << "2- Display the sections [BST]" << endl;
	cout << "3- Select a section" << endl;
	cout << "4- Add new section" << endl;
	cout << "5- Delete a section" << endl;
	cout << "6- Exit" << endl << endl;
	cout << "Input: ";
}

//void alt_menu();

int main() {

	BinarySearchTree<string> Notebook("no");
	AvlTree<string> Notebook2("no");  
	string filename, line, var, sec1, sec2, last;
	ifstream file;
	stringstream a;
	cout << "Welcome to the the Notes" << endl << endl;

	

	file.open("data.txt");  //data.txt 
	getline(file, line);
	while (!file.eof()) {
		
		//istringstream iss(line);
		//iss >> var;
		if (line.at(0) != '-') {
			auto start = std::chrono::high_resolution_clock::now();

			Notebook2.insert(line);
			last = line;

			auto start2 = std::chrono::high_resolution_clock::now();

			Notebook.insert_name(line);
			last = line;
			
			getline(file, line);
			if (line.at(0) == '-') {

				do
				{

					line.erase(0, 1);
					int pos = line.find('-');

					sec1 = line.substr(0, pos);
					sec2 = line.substr(pos + 1, line.length());
					Notebook2.insert(sec1, sec2, last);

					sec1 = line.substr(0, pos);
					sec2 = line.substr(pos + 1, line.length());

					Notebook.insert_in(sec1, sec2, last);
					if (!file.eof())
						getline(file, line);
				} while (line.at(0) == '-');
			}
			

			cout << "Section " << last << " has been inserted into the AVL notebook." << endl;
			auto end = std::chrono::high_resolution_clock::now();
			long long timer = (end - start).count() / 1000.0;
			cout << "[AVL] Elapsed time : " << timer << " microseconds" << endl;

			cout << "Section " << last << " has been inserted into the BST notebook." << endl;
			auto end2 = std::chrono::high_resolution_clock::now();
			long long timer2 = (end2 - start2).count() / 1000.0;
			cout << "[BST] Elapsed time : " << timer2 << " microseconds" << endl << endl;
		}
			
	}
	file.close();

	
	

	
	
	/*file.open("test.txt");
	while (!file.eof()) {
		getline(file, line);
		//istringstream iss(line);
		//iss >> var;
		if (line.at(0) != '-') {
			auto start = std::chrono::high_resolution_clock::now();

			Notebook.insert_name(line);
			last = line;

			while (line.at(0) == '-') {
				line.erase(0, 1);
				int pos = line.find('-');
				sec1 = line.substr(0, pos);
				sec2 = line.substr(pos + 1, line.length());

				Notebook.insert_in(sec1, sec2, last);
			}
			cout << "Section " << last << " has been inserted into the BST notebook." << endl;

			auto end = std::chrono::high_resolution_clock::now();
			long long timer = (end - start).count() / 1000.0;
			cout << "[BST] Elapsed time : " << timer << " microseconds" << endl;
		}
		
	}
	file.close();*/

	
	
	

	menu();
	int num;
	cin >> num;
	cout << endl;
	while (num != 6) {
		string section;
		if (num == 1) {
			cout << "*****" << endl;
			Notebook2.printTree();
			cout << "*****" << endl << endl; 
		}
		if (num == 2) {
			cout << "*****" << endl;
			Notebook.printTree();
			cout << "*****" << endl << endl;
		}
		if (num == 3) {
			cout << "Enter the title of the section: ";
			cin >> section;
			if (Notebook.location(section) == NULL) {
				cout << "Invalid title!" << endl << endl;
			}
			else {
				cout << endl;
				cout << "Selected section -> " << section << endl;
				cout << "Please enter an input between [1 - 7]: " << endl;

				cout << "1 - Display the items[AVL]" << endl;
				cout << "2 - Display the items[BST]" << endl;
				cout << "3 - Display the information of a item" << endl;
				cout << "4 - Add new item" << endl;
				cout << "5 - Update the information of a item" << endl;
				cout << "6 - Delete an item" << endl;
				cout << "7 - Return to main menu" << endl;
				num = 0;

				while (num != 7) {
					string item, info;
					if (num == 1) {
						cout << endl;
						cout << "*****" << endl;
						Notebook2.printTree(section);
						cout << "*****" << endl << endl;
					}
					if (num == 2) {
						cout << endl;
						cout << "*****" << endl;
						Notebook.printTree(section);
						cout << "*****" << endl << endl;
					}
					if (num == 3) {
						auto start = std::chrono::high_resolution_clock::now();
						auto start2 = std::chrono::high_resolution_clock::now();
						
						cout << "Enter the title of the item: ";
						cin >> item;
						if (!Notebook.location(item, section)) {

							auto end = std::chrono::high_resolution_clock::now();
							long long timer = (end - start).count() / 1000.0;
							cout << "[AVL] Elapsed time : " << timer << " microseconds" << endl;

							auto end2 = std::chrono::high_resolution_clock::now();
							long long timer2 = (end2 - start2).count() / 1000.0;
							cout << "[BST] Elapsed time : " << timer2 << " microseconds" << endl;
							cout << "Invalid title." << endl;
						}
						else {
							string AVL, BST;
							auto end = std::chrono::high_resolution_clock::now();
							long long timer = (end - start).count() / 1000.0;
							cout << "[AVL] Elapsed time : " << timer << " microseconds" << endl;
							AVL = Notebook2.print_item(item, section);
							auto end2 = std::chrono::high_resolution_clock::now();
							long long timer2 = (end2 - start2).count() / 1000.0;
							cout << "[BST] Elapsed time : " << timer2 << " microseconds" << endl;
							BST = Notebook.print_item(item, section);

							if( AVL ==  BST)
								cout << Notebook.print_item(item, section) << endl;
						}

					}
					if (num == 4) {
						cout << "Enter a title for the item: ";
						cin >> item;
						if (Notebook.location(item, section)) {
							cout << "Item " << item << " already exists in the " << section << ".";
						}
						else {
							cout << "Enter a description for the item: ";
							cin >> info;
							
							auto start = std::chrono::high_resolution_clock::now();
							Notebook2.insert(item, info, section);
							auto end = std::chrono::high_resolution_clock::now();
							long long timer = (end - start).count() / 1000.0;
							cout << "[AVL] Elapsed time : " << timer << " microseconds" << endl;

							auto start2 = std::chrono::high_resolution_clock::now();
							Notebook.insert_in(item, info, section);
							auto end2 = std::chrono::high_resolution_clock::now();
							long long timer2 = (end2 - start2).count() / 1000.0;
							cout << "[BST] Elapsed time : " << timer2 << " microseconds" << endl << endl;
							
						}
					}
					if (num == 5) {
						cout << "Enter the title of the item: ";
						cin >> item;
						auto start = std::chrono::high_resolution_clock::now();
						auto start2 = std::chrono::high_resolution_clock::now();
						if (!Notebook.location(item, section)) {
							cout << "Item " << item << " does not exists in the " << section << "." <<endl;
						}
						else {

							auto end = std::chrono::high_resolution_clock::now();
							long long timer = (end - start).count() / 1000.0;
							cout << "[AVL] Elapsed time : " << timer << " microseconds" << endl;
							
							
							auto end2 = std::chrono::high_resolution_clock::now();
							long long timer2 = (end2 - start2).count() / 1000.0;
							cout << "[BST] Elapsed time : " << timer2 << " microseconds" << endl;

							cout << "Enter the new information: ";
							cin >> info;

							Notebook2.remove(item, section);
							Notebook2.insert(item, info, section);
							Notebook.change(item, info, section);
						}

					}
					if (num == 6) {
						cout << "Enter the title of the item: ";
						cin >> item;
						if (!Notebook.location(item, section)) {
							cout << "Item " << item << " does not exists in the " << section << "." <<endl;
						}
						else {
							Notebook.remove_item(item, section);
							Notebook2.remove(item, section);
						}

					}

					cout << "Input: ";
					cin >> num;
				}
				menu();
			}

		}
		if (num == 4) {
			cout << "Enter a title for the section: ";
			cin >> section;
			if (!Notebook.location(section)) {
				Notebook.insert_name(section);
				Notebook2.insert(section);
				cout << "The new section " << section << " has been inserted." << endl << endl;
			}
			else {
				cout << "Section " << section << " already exists." << endl << endl;
			}
		}
		if (num == 5) {
			cout << "Enter the title of the section: ";
			cin >> section;
			if (Notebook.location(section)) {
				Notebook.remove_name(section);
				Notebook2.remove(section);
				cout << "The section has been deleted." << endl << endl;
			}
		}
		else {
			menu();
		}

		cout << "Input: ";
		cin >> num;


	}
	return 0;

}