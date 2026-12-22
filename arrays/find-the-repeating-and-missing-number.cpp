// TC  O(n)
// SC  O(n)

class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {

        int n = nums.size();
        long long sum = 1LL * n * (n + 1) / 2;

        long long totalSum = 0;
        int Xor = 0;
        int totalXor = 0;

        long long difference = 0;
        int differenceXor = 0;

        vector<int> ans;
        vector<int> hash(n + 1, 0);

        for (int i = 0; i < n; i++) {
            hash[nums[i]]++;
        }

        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
            Xor ^= (i + 1);
            totalXor ^= nums[i];
        }

        difference = totalSum - sum;
        differenceXor = totalXor ^ Xor;

        if (difference > 0) {

            int last = 1;
            int first = 1 + difference;

            while (first <= n) {

                if ((last ^ first) == differenceXor) {

                    if (hash[last] == 2) {
                        ans.push_back(last);
                        ans.push_back(first);
                        break;
                    }
                    else if (hash[first] == 2) {
                        ans.push_back(first);
                        ans.push_back(last);
                        break;
                    }
                }

                last++;
                first++;
            }
        }
        else {

            int first = 1;
            int last = 1 - difference;

            while (last <= n) {

                if ((last ^ first) == differenceXor) {

                    if (hash[last] == 2) {
                        ans.push_back(last);
                        ans.push_back(first);
                        break;
                    }
                    else if (hash[first] == 2) {
                        ans.push_back(first);
                        ans.push_back(last);
                        break;
                    }
                }

                first++;
                last++;
            }
        }

        return ans;
    }
};
