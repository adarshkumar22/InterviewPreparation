int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

Time Complexity: O(Log min(a, b))
Auxiliary Space: O(Log (min(a,b))

if we subtract a smaller number from a larger one (we reduce a larger number), GCD doesn’t change. So if we keep subtracting 
repeatedly the larger of two, we end up with GCD.

Now instead of subtraction, if we divide the smaller number, the algorithm stops when we find the remainder 0.

The Euclidean algorithm is an iterative algorithm that repeatedly subtracts the smaller number from the larger number until the 
two numbers become equal (which means the GCD is found). Mathematically, this can be represented as follows:
If a > b, then a = a - b.
If b > a, then b = b - a.
Repeat steps 1 and 2 until a equals b.
Let's assume that a is greater than or equal to b. In each iteration, the algorithm reduces the difference between a and b by at 
least a factor of 2. This means that after k iterations, the difference between a and b will be at most a/2^k.

Since we are interested in finding the GCD, the algorithm stops when a equals b, which happens when the difference between them is
 zero. Therefore, the number of iterations required until a equals b can be expressed as k = log2(a/b).
