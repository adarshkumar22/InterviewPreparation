
// You said:
// In a neighborhood, there are N empty houses numbered from 1 to N arranged in a line. 
// Each day, starting from day 1, one house will be occupied by residents. 
// The sequence of occupied houses is given as a permutation of length N. On the ith day, 
// the house with the number given by the ith element of the permutation will be occupied.
// The neighborhood will be considered happy if there is at least one set of consecutive 
// occupied houses. On which day will the neighborhood become happy?
// Note: A permutation of length N is an array of N integers where each element is between 1 and N, with no repetitions.

// Function description
// Complete the function solve. This function takes the following 3 parameters and returns the required answer
// 	•	﻿﻿N Represents the number of houses
// 	•	﻿﻿M. Represents the number of consecutive houses needed
// 	•	﻿﻿house: Represents an array indicating the house that will be filled on each day

#include <iostream>
#include <vector>
using namespace std;

int solve(int N, int M, vector<int>& house) {
    // Boolean array to track if a house is occupied
    vector<bool> occupied(N + 1, false);
    
    // Iterate over each day
    for (int day = 0; day < N; ++day) {
        int currentHouse = house[day];
        occupied[currentHouse] = true;
        
        // Check for M consecutive occupied houses
        int count = 0;
        for (int i = 1; i <= N; ++i) {
            if (occupied[i]) {
                count++;
                if (count >= M) {
                    return day + 1; // +1 because days are 1-indexed
                }
            } else {
                count = 0;
            }
        }
    }
    
    return -1; // If no such day is found, return -1
}

int main() {
    int N, M;
    cin >> N >> M;
    vector<int> house(N);
    for (int i = 0; i < N; ++i) {
        cin >> house[i];
    }
    
    cout << solve(N, M, house) << endl;
    return 0;
}
