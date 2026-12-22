// TC  O(n log S)
// SC  O(1)

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int sum=0;
        for(int i=0;i<weights.size();i++){

            sum+=weights[i];
        }

        int low=*max_element(weights.begin(),weights.end());
        int high=sum;
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            int count=1;
            int curr=0;

            for(int i=0;i<weights.size();i++){

                if(curr+weights[i]<=mid){

                    curr+=weights[i];
                }

                else{

                    count++;
                    curr=weights[i];
                }
            }

            if(count<=days){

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
