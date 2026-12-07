class Solution {
public:
    int arrangeCoins(int n) {
        int row = 1;

        while(n >= row) {
            n = n - row;  // for currentt row minus
            row++;        //rows increing so that next can be done
        }

        return row - 1;   //returing last row
    }
};