
// There is repeated pattern in group of 4, 
// 1 3 0 4, 1 7 0 8, 1 11 0 12, 1 15 0 16


// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

// Function to return the XOR of elements
// from the range [1, n]
int findXOR(int n)
{
	int mod = n % 4;

	// If n is a multiple of 4 = 4, 8, 12
	if (mod == 0)
		return n;

	// If n % 4 gives remainder 1 = 1, 5, 9
	else if (mod == 1)
		return 1;

	// If n % 4 gives remainder 2 = 2, 6, 10
	else if (mod == 2)
		return n + 1;

	// If n % 4 gives remainder 3 = 3, 7, 11
	else if (mod == 3)
		return 0;
}

// Function to return the XOR of elements
// from the range [l, r]
int findXOR(int l, int r)
{
	return (findXOR(l - 1) ^ findXOR(r));
}

// Driver code
int main()
{
	int l = 4, r = 8;

	cout << findXOR(l, r);

	return 0;
}
