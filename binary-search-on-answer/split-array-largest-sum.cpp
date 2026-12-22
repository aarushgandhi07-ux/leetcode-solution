// TC  O(n log S)
// SC  O(1)


class Solution {
public:

    bool check(vector<int>& nums,int x,int k){

        int sum=0;
        int count=1;

        for(int i=0;i<nums.size();i++){

            if(sum+nums[i]>x){

                count++;
                sum=nums[i];
            }

            else{

                sum+=nums[i];
            }
        }

        return count<=k;
    }

    int splitArray(vector<int>& nums, int k) {

        int sum=0;
        for(int i=0;i<nums.size();i++){

            sum+=nums[i];
        }

        int low=*max_element(nums.begin(),nums.end());
        int high=sum;
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(check(nums,mid,k)){

                ans=mid;
                high=mid-1;
            }

            else{

                low=mid+1;
            }
        }

        return ans;
    }
};
