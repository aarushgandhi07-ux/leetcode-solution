// TC  O(log n)
// SC  O(1)

class Solution {
public:
    int singleNonDuplicate(vector<int> &nums) {

        int low=0;
        int high=nums.size()-1;

        if(nums.size()==1) return nums[0];

        while(low<=high){

            int mid=low+(high-low)/2;

            if(mid==0 && nums[mid]!=nums[mid+1]) return nums[mid];

            if(mid==nums.size()-1 && nums[mid]!=nums[mid-1]) return nums[mid];

            if(mid>0 && mid<nums.size()-1 && nums[mid-1]!=nums[mid] && nums[mid]!=nums[mid+1]){

                return nums[mid];
            }

            else if(mid<nums.size()-1 && nums[mid]==nums[mid+1]){

                if((mid+1-low+1)%2==0){

                    low=mid+2;
                }

                else{

                    high=mid-1;
                }
            }

            else if(mid>0 && nums[mid-1]==nums[mid]){

                if((mid-low+1)%2==0){

                    low=mid+1;
                }

                else{

                    high=mid-2;
                }
            }
        }

        return -1;
    }
};
