// The idea is, simply build Max Heap without caring about the input. Start from the bottom-most and 
// rightmost internal node of Min-Heap and heapify all internal nodes in the bottom-up way to build 
// the Max heap.

// Time complexity for Building a Binary Heap is O(n). 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define el endl
#define pb push_back

void heapify(int arr[], int size, int i) {
	int leftChild = 2 * i;
	int rightChild = 2 * i + 1;
	int largest = i;
	if (leftChild <= size && arr[leftChild] > arr[largest]) largest = leftChild;
	if (rightChild <= size && arr[rightChild] > arr[largest]) largest = rightChild;
	if (largest != i) {
		swap(arr[largest], arr[i]);
		heapify(arr, size, largest);
	}
}

int main() {
	int arr[] = { -1, 55, 40, 45, 30, 5, 20, 400, 25, 3000, 50, 2};
	int n = 11;
	// n/2+1 .... n tak they are leafs
	for (int i = n / 2; i >= 1; i--) {
		heapify(arr, n, i);
	}
	for (int i = 1; i <= n; i++) {
		cout << arr[i] << " ";
	}
}