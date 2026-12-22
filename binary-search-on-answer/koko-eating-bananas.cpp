// TC  O(n log(max))
// SC  O(1)

class Solution {
public:

    long long answer(vector<int>& piles,int x){

        long long sum=0;
        for(int i=0;i<piles.size();i++){

            if(piles[i]%x==0){

                sum+=piles[i]/x;
            }

            else{

                sum+=piles[i]/x+1;
            }
        }

        return sum;
    }   

    int minEatingSpeed(vector<int>& piles, int h) {
        
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=0;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(answer(piles,mid)<=h){

                high=mid-1;
                ans=mid;
            }

            else{

                low=mid+1;
            }
        }

        return ans;
    }
};
