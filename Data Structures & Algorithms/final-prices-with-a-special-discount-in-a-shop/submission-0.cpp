class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> res = prices;
        stack<int> stack;
        for (int i = 0; i < prices.size(); i++) {
            while (!stack.empty() && prices[stack.top()] >= prices[i]) {
                res[stack.top()] -= prices[i];
                stack.pop();
            }
            stack.push(i);
        }
        return res;
    }
};