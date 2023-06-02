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
void printArray(int arr[], int N)
{
	for (int i = 1; i <= N; ++i)
		cout << arr[i] << " ";
	cout << el;
}
void heapsort(int arr[], int n) {
	// The idea is, simply build Max Heap without caring about the input. Start from the bottom-most and 
	// rightmost internal node of Min-Heap and heapify all internal nodes in the bottom-up way to build 
	// the Max heap.

	for (int i = n / 2; i >= 1; i--) {
		heapify(arr, n, i);
	}
	cout << "Heap created: ";
	printArray(arr, n);
	for (int i = n; i > 1; i--) {
		swap(arr[1], arr[i]);
		// for nth node, after swappint we dont consider it into heapify method.
		heapify(arr, i - 1, 1);
	}
	cout << "Heap sort done: ";
	printArray(arr, n);
}

int main() {
	int arr[] = { -1, 55, 40, 45, 30, 5, 20, 400, 25, 3000, 50, 2};
	int n = 11;
	heapsort(arr, n);
}