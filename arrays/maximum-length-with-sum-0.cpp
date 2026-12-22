// TC  O(n) average
// SC  O(n)

class Solution {
  public:
    int maxLength(vector<int>& arr) {

        unordered_map<int,int> lenght;
        int prefixsum=0;
        int maxlen=0;

        for(int i=0;i<arr.size();i++){

            prefixsum+=arr[i];

            if(prefixsum==0){
                maxlen=i+1;
            }

            if(lenght.find(prefixsum)!=lenght.end()){

                lenght[0]=i-lenght[prefixsum];
                maxlen=max(maxlen,lenght[0]);
            }
            else{
                lenght[prefixsum]=i;
            }
        }

        return maxlen;
    }
};
