// TC  O(log(min(n, m)))
// SC  O(1)

class Solution {
public:

    int kthElement(vector<int> &a, vector<int>& b, int k) {

        if(a.size()>b.size()){
            return kthElement(b,a,k);
        }

        int n=a.size();
        int m=b.size();

        int low=max(0,k-m);
        int high=min(k,n);

        while(low<=high){

            int mid=low+(high-low)/2;
            int mid1=k-mid;

            int l1=INT_MIN;
            int l2=INT_MIN;
            int r1=INT_MAX;
            int r2=INT_MAX;

            if(mid<n) r1=a[mid];
            if(mid1<m) r2=b[mid1];

            if(mid>0) l1=a[mid-1];
            if(mid1>0) l2=b[mid1-1];

            if(l1<=r2 && l2<=r1){

                return max(l1,l2);
            }

            else if(l1>r2){

                high=mid-1;
            }

            else{

                low=mid+1;
            }
        }

        return -1;
    }
};
