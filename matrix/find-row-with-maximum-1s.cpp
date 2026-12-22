// TC  O(n log m)
// SC  O(1)

class Solution {
  public:

    int rowWithMax1s(vector<vector<int>> &mat) {

        int n=mat.size();
        int m=mat[0].size();
        int maxans=0;
        int index=-1;

        for(int i=0;i<n;i++){

            int low=0;
            int high=mat[0].size()-1;
            int ans=0;

            while(low<=high){

                int mid=(low+high)/2;

                if(mat[i][mid]==1){

                    ans=m-mid;
                    high=mid-1;
                }

                else{

                    low=mid+1;
                }
            }

            if(maxans<ans){

                maxans=ans;
                index=i;
            }
        }

        return index;
    }
};
