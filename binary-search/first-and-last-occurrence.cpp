// TC  O(log n)
// SC  O(1)

class Solution {
public:
    
    int first(vector<int>& nums, int target){

        int low=0;
        int high=nums.size()-1;
        int ans=-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(nums[mid]==target){

                ans=mid;
                high=mid-1;
            }

            else if(nums[mid]>target){

                high=mid-1;
            }

            else{

                low=mid+1;
            }
        }

        return ans;
    }

    int last(vector<int>& nums, int target){

        int low=0;
        int high=nums.size()-1;
        int ans=-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(nums[mid]==target){

                ans=mid;
                low=mid+1;
            }

            else if(nums[mid]>target){

                high=mid-1;
            }

            else{

                low=mid+1;
            }
        }

        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {

        int first1=first(nums,target);
        int last1=last(nums,target);

        return {first1,last1};
    }
};
