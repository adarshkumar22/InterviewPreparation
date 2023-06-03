class Solution {
public:
    bool lemonadeChange(vector<int> bills) {
        // In order
        int five = 0, ten = 0; // You need to store 10 because it will help you to resolve 20, if you don't have enough 5's, eg = 5 5 10 20

        for (int i : bills) {
            if(i == 5) five++;
            else if(i == 10) {
                five--, ten++;
            }
            else if(i == 20) {
                if(ten > 0) ten--, five--;
                else five -= 3;
            }
            if(five < 0) return false;
        }

        return true;
    }
};