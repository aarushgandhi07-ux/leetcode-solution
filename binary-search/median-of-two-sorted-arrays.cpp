// TC  O(log(min(n, m)))
// SC  O(1)

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();
        int m = nums2.size();

        if(n > m){
            return findMedianSortedArrays(nums2, nums1);
        }

        int low = 0;
        int high = n;

        while(low <= high){

            int mid = low + (high-low)/2;
            int mid1 = (n+m+1)/2 - mid;

            int l1 = INT_MIN;
            int l2 = INT_MIN;
            int r1 = INT_MAX;
            int r2 = INT_MAX;

            if(mid < n) r1 = nums1[mid];
            if(mid1 < m) r2 = nums2[mid1];

            if(mid > 0) l1 = nums1[mid-1];
            if(mid1 > 0) l2 = nums2[mid1-1];

            if(l1 <= r2 && l2 <= r1){

                if((n+m)%2 == 1){

                    return max(l1,l2);
                }

                else{

                    return (max(l1,l2) + min(r1,r2))/2.0;
                }
            }

            else if(l1 > r2){

                high = mid-1;
            }

            else{

                low = mid+1;
            }
        }

        return 0.0;
    }
};
