// TC  O(n log n)
// SC  O(n)

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.empty()) return 0;

        set<int> st;

        for(int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        int cnt = 1;
        int maxcnt = 1;

        auto it = st.begin();
        auto prev = it;
        it++;

        for(; it != st.end(); it++) {

            if(*it == *prev + 1) {
                cnt++;
                maxcnt = max(maxcnt, cnt);
            }
            else {
                cnt = 1;
            }

            prev = it;
        }

        return maxcnt;
    }
};
