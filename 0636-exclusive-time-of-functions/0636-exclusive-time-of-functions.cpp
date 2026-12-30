
class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        stack<int> st;
        vector<int> ans(n, 0);

        int prevTime = 0;

        for (string log : logs) {
            stringstream ss(log);

            string id, type, time;
            getline(ss, id, ':');
            getline(ss, type, ':');
            getline(ss, time, ':');

            int fid = stoi(id);
            int t = stoi(time);

            if (type == "start") {

                if (!st.empty()) {
                    ans[st.top()] += t - prevTime;
                }

                st.push(fid);
                prevTime = t;
            }
            else {
                ans[st.top()] += t - prevTime + 1;

                st.pop();
                prevTime = t + 1;
            }
        }

        return ans;
    }
};
