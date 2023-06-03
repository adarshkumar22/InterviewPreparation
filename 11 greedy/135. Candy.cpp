https://leetcode.com/problems/candy/description/

// It has 4 approches! Rest 3 on LC submit

// Single Pass Approach with Constant Space

// This approach relies on the observation (as demonstrated in the figure below as well) that in order to distribute the candies as per the given criteria using the minimum number of candies, the candies are always distributed in terms of increments of 1. Further, while distributing the candies, the local minimum number of candies given to a student is 1. Thus, the sub-distributions always take the following form: 1, 2, 3, ..., n\text{1, 2, 3, ..., n}1, 2, 3, ..., n or n,..., 2, 1\text{n,..., 2, 1}n,..., 2, 1. Which, can simply be added using the formula n(n+1)/2n(n+1)/2n(n+1)/2.

// Now, we can view the given rankings as some rising and falling slopes. Whenever the slope is rising, the distribution takes the form: 1, 2, 3, ..., m\text{1, 2, 3, ..., m}1, 2, 3, ..., m. Similarly, a falling slope takes the form: k,..., 2, 1\text{k,..., 2, 1}k,..., 2, 1. A challenge that arises now is that the local peak point can be included in only one of the slopes. Should we include the local peak point, n, in the rising slope or the in falling slope?

// In order to decide, we can observe that in order to satisfy both the right neighbor and the left neighbor criteria, the peak point's count needs to be the max. of the counts determined by the rising and the falling slopes. Thus, in order to determine the number of candies required, the peak point needs to be included in the slope which contains more number of points. The local valley point can also be included in only one of the slopes, but this issue can be resolved easily, since the local valley point will always be assigned a candy count of 1 (which can be subtracted from the next slope's count calculations).


class Solution {
    int count(int n) {
        return (n * (n + 1)) / 2;
    }
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        if (n <= 1) {
            return ratings.size();
        }
        int candies = 0;
        int up = 0, down = 0;
        int oldSlope = 0; // up hill or down hill
        for (int i = 1; i < n; i++) {
            int newSlope = (ratings[i] > ratings[i - 1]) ? 1 
                : (ratings[i] < ratings[i - 1] ? -1 
                : 0);

            if ((oldSlope > 0 && newSlope == 0) || (oldSlope < 0 && newSlope >= 0)) {
                candies += count(up) + count(down) + max(up, down);
                up = 0;
                down = 0;
            }

            if (newSlope > 0) up++;
            else if (newSlope < 0) down++;
            else candies++;

            oldSlope = newSlope;
        }

        candies += count(up) + count(down) + max(up, down) + 1;
        return candies;
    }
};