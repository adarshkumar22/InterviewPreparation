// Crayon box
// Given a box of crayons with different colors represented by different alphabets. 
// In one operation, you can remove several continuous crayons of the same color. 
// You may perform this operation several times until the box is empty. 
// Each time you can choose the crayon set. They must be continuous and of the same colors 
// (set of x crayons, x >= 1). After removing them, you will get x*x points.
// You are given an integer N where N denotes the total number of crayons in the box. 
// You are also given an array colors denoting the N colors in the box where each color is represented by an English alphabet.
// Return the maximum points, you can get in the given scenario.

// Function description
// Complete the Solve function. This function takes the following 2 arguments and returns the answer
// •N Represents the total crayons in the box
// colors! Represents the array of colors of crayons in the box. Each
// color is represented by an English alphabet.

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int solve(int i, int j, int k, const vector<char>& colors, vector<vector<vector<int>>>& memo) {
    if (i > j) return 0;
    if (memo[i][j][k] != -1) return memo[i][j][k];
    
    int res = (k + 1) * (k + 1) + solve(i + 1, j, 0, colors, memo);
    for (int m = i + 1; m <= j; ++m) {
        if (colors[m] == colors[i]) {
            res = max(res, solve(i + 1, m - 1, 0, colors, memo) + solve(m, j, k + 1, colors, memo));
        }
    }
    
    memo[i][j][k] = res;
    return res;
}

int Solve(int N, vector<char>& colors) {
    vector<vector<vector<int>>> memo(N, vector<vector<int>>(N, vector<int>(N, -1)));
    return solve(0, N - 1, 0, colors, memo);
}

int main() {
    int N;
    cin >> N;
    vector<char> colors(N);
    for (int i = 0; i < N; ++i) {
        cin >> colors[i];
    }
    cout << Solve(N, colors) << endl;
    return 0;
}
