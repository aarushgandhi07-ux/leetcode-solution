// TC  O(m log n)
// SC  O(1)

class Solution {
public:

    int maxCol(vector<vector<int>>& mat,int row){

        int n=mat.size();
        int m=mat[0].size();

        int maxi=INT_MIN;
        int index=-1;

        for(int j=0;j<m;j++){

            if(mat[row][j]>maxi){
                maxi=mat[row][j];
                index=j;
            }
        }

        return index;
    }

    vector<int> findPeakGrid(vector<vector<int>>& mat) {

        int n=mat.size();
        int m=mat[0].size();

        int low=0;
        int high=n-1;

        while(low<=high){

            int mid=(low+high)/2;

            int col=maxCol(mat,mid);

            int up=INT_MIN;
            int down=INT_MIN;

            if(mid>0){
                up=mat[mid-1][col];
            }

            if(mid<n-1){
                down=mat[mid+1][col];
            }

            if(mat[mid][col]>up && mat[mid][col]>down){
                return {mid,col};
            }

            else if(mat[mid][col]<up){
                high=mid-1;
            }

            else{
                low=mid+1;
            }
        }

        return {-1,-1};
    }
};
