class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;

        int hold = -prices[0];
        int sold = 0;
        int rest = 0;

        for (int i = 1; i < static_cast<int>(prices.size()); i++) {
            int price = prices[i];
            int nextHold = max(hold, rest - price);
            int nextSold = hold + price;
            int nextRest = max(rest, sold);

            hold = nextHold;
            sold = nextSold;
            rest = nextRest;
        }

        return max(sold, rest);
    }
};