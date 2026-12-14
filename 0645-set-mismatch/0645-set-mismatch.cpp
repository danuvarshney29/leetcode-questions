class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size() ; 
        long long  Sn = (n*(n+1)) / 2 ; 
        long long  S2n = (n*(n+1)*(2*n+1)) / 6 ; 

        long long  s = 0 , s2 = 0 ; 

        for( int  i = 0 ; i < n ; i++){
            s +=  nums[i] ; 
            s2 += (long long)nums[i] * (long long)nums[i] ; 

        }
        long long  val1 = s - Sn ; 
        long long  val2 = s2 - S2n ; 

        val2 = val2 / val1 ; 

        long long  x = (val2+val1) / 2 ; 
         long long  y = val2 - x ; 

         return {(int)x, (int)y} ; 
    }
};