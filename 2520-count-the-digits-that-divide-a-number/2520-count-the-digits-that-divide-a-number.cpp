class Solution {
public:
    int countDigits(int num) {
        int x=num;
        int ans =0;
        
        while(x){
            int digit = x % 10;
            if(num % digit==0){
                ans++;
            }
            x = x/10;
        }

        
        return ans;
    }
};