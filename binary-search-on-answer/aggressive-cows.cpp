// TC  O(n log n + n log D)
// SC  O(1)

class Solution {
public:

    bool check(vector<int> &nums,int k,int x){

        int count=1;
        int left=0;
        int right=1;

        while(right<nums.size()){

            if(nums[right]-nums[left]>=x){

                count++;

                if(count==k){
                    return true;
                }

                left=right;
                right++;
            }

            else{
                right++;
            }
        }

        return false;
    }

    int aggressiveCows(vector<int> &nums, int k) {

        sort(nums.begin(),nums.end());

        int low=0;
        int high=nums[nums.size()-1]-nums[0];
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(check(nums,k,mid)){

                ans=mid;
                low=mid+1;
            }

            else{

                high=mid-1;
            }
        }

        return ans;
    }
};
