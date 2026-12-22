// TC  O(n log(maxGap / 1e-6))
// SC  O(1)

class Solution {
public:

    bool check(vector<int>& arr, int k, double x){

        int count=0;

        for(int i=1;i<arr.size();i++){

            double dist=arr[i]-arr[i-1];

            int need=ceil(dist/x)-1;

            count+=need;
        }

        return count<=k;
    }

    double findSmallestMaxDist(vector<int> &arr, int k) {

        double low=0;
        double high=0;

        for(int i=1;i<arr.size();i++){
            high=max(high,(double)(arr[i]-arr[i-1]));
        }

        double ans=high;

        while(high-low>1e-6){

            double mid=(low+high)/2;

            if(check(arr,k,mid)){
                ans=mid;
                high=mid;
            }
            else{
                low=mid;
            }
        }

        return ans;
    }
};
