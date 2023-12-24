#include <bits/stdc++.h>
using namespace std;

void SieveOfEratosthenes(int n) {
	bool prime[n + 1];
	memset(prime, true, sizeof(prime));
	// 2nd optimization would be instead of p < n, iterate only till sqrt of n, because inner loop will handle numbers greater than that
	for (int p = 2; p * p <= n; p++) {
		// If prime[p] is not changed, then it is a prime
		if (prime[p] == true) {
			// Update all multiples of p greater than or equal to the square of it numbers which are multiple of p 
			// and are less than p^2 are already been marked.
			// P * P is an optimization1, We can start from 2 * p, all numbers < p * p will be previously marked by smaller primes
			// Why because p * 2, would have marked by 2
			// p * 3 would have marked by 3, p * 4 would have marked by 4, p * (p-1), would have marked by p-1
			for (int i = p * p; i <= n; i += p)
				prime[i] = false;
		}
	}

	// Print all prime numbers
	for (int p = 2; p <= n; p++)
		if (prime[p])
			cout << p << " ";
}

// set<int> st;
// void SieveOfEratosthenes(int n) {
// 	bool prime[n + 1];
// 	memset(prime, true, sizeof(prime));
// 	for (int p = 2; p * p <= n; p++) {
// 		if (prime[p] == true) {
// 			for (int i = p * p; i <= n; i += p)
// 				prime[i] = false;
// 		}
// 	}
// 	for (int p = 2; p <= n; p++) if (prime[p]) {
// 		// cout << p << " ";
// 		st.insert(p);
// 	}
// }

int main() {
	int n = 30;
	cout << "Following are the prime numbers smaller "
	     << " than or equal to " << n << endl;
	SieveOfEratosthenes(n);
	return 0;
}
