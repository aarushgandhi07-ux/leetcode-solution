// TC  O(n log m log(range))
// SC  O(1)

class Solution {
public:

    int countSmallerEqual(vector<int>& arr,int x){

        int low=0;
        int high=arr.size()-1;

        while(low<=high){

            int mid=(low+high)/2;

            if(arr[mid]<=x){
                low=mid+1;
            }

            else{
                high=mid-1;
            }
        }

        return low;
    }

    int median(vector<vector<int>>& mat) {

        int n=mat.size();
        int m=mat[0].size();

        int low=INT_MAX;
        int high=INT_MIN;

        for(int i=0;i<n;i++){

            low=min(low,mat[i][0]);
            high=max(high,mat[i][m-1]);
        }

        int req=(n*m+1)/2;

        while(low<=high){

            int mid=(low+high)/2;

            int count=0;

            for(int i=0;i<n;i++){

                count+=countSmallerEqual(mat[i],mid);
            }

            if(count<req){
                low=mid+1;
            }

            else{
                high=mid-1;
            }
        }

        return low;
    }
};
