#include <bits/stdc++.h>
using namespace std;

bool isPrime(int N)
{
  for (int i = 2; i < sqrt(N); i++)
  {
    if (N % i == 0)
    {
      return false;
    }
  }
  return true;
}

int main()
{
  cout<<isPrime(5);
  return 0;
}

// By only checking divisibility up to the square root of N, we can efficiently determine if a number is prime. 
// This is because any factor of N greater than its square root would necessarily pair with a factor smaller than 
// the square root, and we would have already checked that smaller factor.
