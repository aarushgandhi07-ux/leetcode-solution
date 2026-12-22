// TC  O(n log(max))
// SC  O(1)

class Solution {
public:

    bool answer(vector<int>& bloomDay,int x,int m,int k){

        int count=0;
        int count1=0;
        for(int i=0;i<bloomDay.size();i++){

            
            if(bloomDay[i]<=x){

                count++;
                if(count==k){

                    count=0;
                    count1++;
                }

            }

            else{

                count=0;
            }

            if(count1==m){

                return true;
            }
        }
        
        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        
        if((long long)m*k>bloomDay.size()){

            return -1;
        }

        int low=1;
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(answer(bloomDay,mid,m,k)){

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
