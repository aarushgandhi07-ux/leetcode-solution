// TC  O(n log S)
// SC  O(1)

class Solution {
public:

    bool check(vector<int>& arr,int x,int k){

        int sum=0;
        int count=1;

        for(int i=0;i<arr.size();i++){

            if(sum+arr[i]>x){

                count++;
                sum=arr[i];
            }

            else{

                sum+=arr[i];
            }
        }

        return count<=k;
    }

    int findPages(vector<int>& arr, int k) {

        if(k>arr.size()) return -1;

        int sum=0;
        int maxi=0;

        for(int i=0;i<arr.size();i++){

            sum+=arr[i];
            maxi=max(maxi,arr[i]);
        }

        int low=maxi;
        int high=sum;
        int ans=-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(check(arr,mid,k)){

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
