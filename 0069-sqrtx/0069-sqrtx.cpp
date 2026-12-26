class Solution {
public:
    int mySqrt(int x) {
            //  return  pow(x,0.5); 
           long long low = 1 , high = x ; 

                long long ans = 1 ; 
              while(low <= high) {
                long long mid = (low + high) / 2 ; 

                long long val = mid * mid  ; 

                if(val <= x) {
                    ans = mid ;
                    low = mid + 1 ; 
                }

                else high = mid -1 ; 
              }
              return high ; 

            
    }
};