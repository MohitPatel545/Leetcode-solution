class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {

        // brute force apporach..

        // for(int i = 0; i < prices.size(); i++) {

        //     for(int j = i + 1; j < prices.size(); j++) {

        //         if(prices[j] <= prices[i]) {
        //             prices[i] -= prices[j];
        //             break;
        //         }
        //     }
        // }

        // return prices;

        stack<int> st;

        for(int i = 0; i < prices.size(); i++) {

            while(!st.empty() && prices[i] <= prices[st.top()]) {

                prices[st.top()] -= prices[i];

                st.pop();
            }

            st.push(i);
        }

        return prices;
    }
};