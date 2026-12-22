// TC  O(n log n)
// SC  O(n)

class Solution {
public:

    long long int countReversePairs(vector<int>& nums, int low, int mid, int high) {
        long long int cnt = 0;
        int right = mid + 1;

        for (int left = low; left <= mid; left++) {
            while (right <= high && (long long)nums[left] > 2LL * nums[right]) {
                right++;
            }
            cnt += (right - (mid + 1));
        }
        return cnt;
    }

    void mergeArrays(vector<int>& nums, int low, int mid, int high) {
        vector<int> temp;
        int left = low;
        int right = mid + 1;

        while (left <= mid && right <= high) {
            if (nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            } else {
                temp.push_back(nums[right]);
                right++;
            }
        }

        while (left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        while (right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        for (int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }
    }

    long long int mergesort(vector<int>& nums, int low, int high) {
        if (low >= high) return 0;

        long long int count = 0;
        int mid = low + (high - low) / 2;

        count += mergesort(nums, low, mid);
        count += mergesort(nums, mid + 1, high);
        count += countReversePairs(nums, low, mid, high);

        mergeArrays(nums, low, mid, high);

        return count;
    }

    long long int reversePairs(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        return mergesort(nums, low, high);
    }
};
