// Game Strategy
// When its your turn do your best
// When its your opponent turn, expect the worse

// You dont need to consider both player chances, just take maximum stones then 
// fun() will return the max stones bob will take, because now the game is in hands

class Solution {
    int stoneGameIIHelp(int ind, int m, vector<int>& piles, vector<vector<int>>& dp) {
        int n = piles.size();
        if(ind == n) return 0;

        if(dp[ind][m] != -1) return dp[ind][m];
        
        int maxAliceStones = 0;
        int stonesTakenByAlice = 0;
        int x = 0; // no of indexes taken by Alice
        int sumPiles = 0;

        for(int i = ind; i < n; i++) 
            sumPiles += piles[i];

        for(int i = ind; i <= min(n-1, ind+2*m-1); i++) {
            stonesTakenByAlice += piles[i];
            sumPiles -= piles[i];
            x++;
            int stonesTakenByBob = stoneGameIIHelp(i+1, max(m, x), piles, dp);
            int curAliceStones = stonesTakenByAlice + (sumPiles - stonesTakenByBob);
            maxAliceStones = max(maxAliceStones, curAliceStones);
        }

        return dp[ind][m] = maxAliceStones;
    }
public:
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();
        if(n == 1) return piles[0];
        // (n, n+1) because M can be equal to n
        vector<vector<int>> dp(n, vector<int>(n, -1)); 

        return stoneGameIIHelp(0, 1, piles, dp);
    }
};