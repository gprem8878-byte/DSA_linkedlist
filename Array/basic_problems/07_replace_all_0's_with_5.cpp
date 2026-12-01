// gfg problem
class Solution {
  public:
    int convertFive(int n) {
        // code here
        if(n == 0)
        return 5;
        int rem = 0 ,right = 0;
        int temp = 1;
        while(n){
            rem = n%10;
            if(rem == 0)
                rem = 5;
            
            right = rem*temp + right;
            temp *= 10;
            n /= 10;
        }
        return right;
    }
};
