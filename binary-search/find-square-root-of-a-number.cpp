// TC  O(log n)
// SC  O(1)

class Solution {
public:
    int floorSqrt(int n) {

        int low=0;
        int high=n;
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if((long long)mid*mid<=n){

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
