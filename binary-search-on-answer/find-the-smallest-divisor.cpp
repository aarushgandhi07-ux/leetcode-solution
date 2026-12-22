// TC  O(n log(max))
// SC  O(1)

class Solution {
public:

    int divisor(vector<int>& nums,int x){

        int sum=0;
        for(int i=0;i<nums.size();i++){

            if(nums[i]%x==0){

                sum+=nums[i]/x;
            }

            else{

                sum+=nums[i]/x+1;
            }
        }

        return sum;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(divisor(nums,mid)<=threshold){

                high=mid-1;
                ans=mid;
            }

            else{

                low=mid+1;
            }
        }

        return ans;
    }
};
