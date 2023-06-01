#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define el endl
#define pb push_back

// 1 based indexing
class MaxHeap {
public:
	int arr[101];
	int size;
	MaxHeap() {
		size = 0;
	}
	// logn
	void insert(int val) {
		if (size == 100) {
			cout << "Cant insert element" << el;
			return;
		}
		size = size + 1; // index
		arr[size] = val;
		int index = size;
		while (index > 1) {
			int par = index / 2;
			if (arr[par] < arr[index]) {
				swap(arr[par], arr[index]);
				index = par;
			}
			else break;
		}
	}
	// logn
	void delete_() {
		if (size == 0) {
			cout << "Cant delete any element" << el;
			return;
		}
		swap(arr[1], arr[size]);
		size--;
		heapify(1);
	}
	// logn
	void heapify(int i) {
		int leftChild = 2 * i;
		int rightChild = 2 * i + 1;
		int largest = i;
		if (leftChild <= size && arr[leftChild] > arr[largest]) largest = leftChild;
		if (rightChild <= size && arr[rightChild] > arr[largest]) largest = rightChild;
		if (largest != i) {
			swap(arr[largest], arr[i]);
			heapify(largest);
		}
	}
	void print() {
		for (int i = 1; i <= size; i++) {
			cout << arr[i] << " ";
		}
		cout << el;
	}
};

int main() {
	MaxHeap h;
	h.insert(55);
	h.insert(40);
	h.insert(45);
	h.insert(30);
	h.insert(5);
	h.insert(20);
	h.insert(400);
	h.insert(25);
	h.insert(3000);
	h.insert(50);
	h.insert(2);

	h.print();
	// h.delete_();
	// h.delete_();
	// h.delete_();
	h.delete_();
	h.print();
}