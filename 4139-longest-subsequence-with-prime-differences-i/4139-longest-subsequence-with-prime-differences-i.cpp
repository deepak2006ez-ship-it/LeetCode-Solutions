class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        
        vector<bool>isPrime(n,true);
        isPrime[0]=false;
        isPrime[1]=false;
        for(int i=2;i<n;i++){
            if(isPrime[i]){
                for(int j=i*2;j<n;j=j+i){
                    isPrime[j]=false;
                }
            }
        }
        vector<int>lastIdx;
        
        lastIdx.push_back(0);
        for(int i=1;i<n;i++){
            if(isPrime[i-lastIdx[lastIdx.size()-1]]){
                lastIdx.push_back(i);
            }

        }
        return lastIdx.size();
      
    }
};