// TC  O(log n)
// SC  O(1)

class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int low=1;
        int high=nums.size()-2;
        int ans=0;

        if(nums.size()==1) return 0;

        if(nums[0]>nums[1]) return 0;

        if(nums[nums.size()-1]>nums[nums.size()-2]) return nums.size()-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(nums[mid]>nums[mid-1] && nums[mid]>nums[mid+1]){

                ans=mid;
                return ans;
            }

            else if(nums[mid]<nums[mid+1]){

                low=mid+1;
            }

            else if(nums[mid]>nums[mid+1]){

                high=mid-1;
            }
        }

        return ans;
    }
};
