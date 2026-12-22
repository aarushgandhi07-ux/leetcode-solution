// TC  O(N log M)
// SC  O(1)

class Solution {
public:

    long long power(int N,int mid){

        long long mul=1;
        for(int i=0;i<N;i++){

            mul*=mid;
        }

        return mul;
    }
    int NthRoot(int N, int M) {

        int low=0;
        int high=M;
        int ans=-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if((long long)power(N,mid)==M){

                return mid;
            }

            else if((long long)power(N,mid)<M){

                low=mid+1;
            }

            else if((long long)power(N,mid)>M){

                high=mid-1;
            }
        }

        return ans;
    }
};
