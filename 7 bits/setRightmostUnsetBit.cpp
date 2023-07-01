//  The idea is x|(x+1) sets the lowest(rightmost) unset bit but it may set a leading zero bit 
//  if the given number doesn’t contain any unset bits
int setRightmostUnsetBit(int n)
{
    // if all bits of 'n' are set
    // the number is of form 2^k -1 return n
    if (!(n & (n + 1)))
        return n;
    // else
    return n | (n + 1); // set last unset bit
}

Time complexity: O(1)
Space Complexity: O(1)