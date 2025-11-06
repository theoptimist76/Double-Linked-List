#include <iostream>
using namespace std;
struct node {
	int data;
	node* next;
	node* prev;
	};

int main() {
	node* temp, * head, * tail;
	int size;
	cout << "How many numbers do you want to enter \n";
	cin >> size;
	cout << "Please enter your numbers \n";
	int counter = 0;
	temp = new node;
	cin >> temp->data;
	temp->next = NULL;
	temp->prev = NULL;
	
	counter = 1;
	head = temp;
	tail = temp;

	while (counter < size) {
		temp = new node;
		cin >> temp->data;
		temp->next = NULL;
		temp->prev = NULL;

		tail->next = temp;
		temp->prev = tail;
		tail = temp;

		counter++;
	}
	//Before deleting
	cout << "Printing list forward \n";
	for (temp = head; temp != NULL; temp = temp->next) {
		cout << temp->data << endl;
	}
	cout << endl;
	cout << "Printing list backward \n";
	for (temp = tail; temp != NULL; temp = temp->prev) {
		cout << temp->data << endl;
	}
	//Deleting the third node
	node* remove, * above, * below;
	remove = head->next->next;
	above = remove->prev;
	below = remove->next;
	above->next = below;
	below->prev = above;
	delete remove;

	//After Deleting
	cout << "Printing list forward \n";
	for (temp = head; temp != NULL; temp = temp->next) {
		cout << temp->data << endl;
	}
	cout << endl;
	cout << "Printing list backward \n";
	for (temp = tail; temp != NULL; temp = temp->prev) {
		cout << temp->data << endl;
	}

	//Suppose our last nodes are with 2 and 1
	//Insert a node with 10 between them

	temp = new node;
	temp->data = 10;
	temp->next = NULL;
	temp->prev = NULL;

	above = head->next->next;
	
	below = above->next;
	above->next = temp;
	temp->prev = above;
	temp->next = below;
	below->prev = temp;

	//After adding 10
	cout << "Printing list forward \n";
	for (temp = head; temp != NULL; temp = temp->next) {
		cout << temp->data << endl;
	}
	cout << endl;
	cout << "Printing list backward \n";
	for (temp = tail; temp != NULL; temp = temp->prev) {
		cout << temp->data << endl;
	}
	return 0;
}