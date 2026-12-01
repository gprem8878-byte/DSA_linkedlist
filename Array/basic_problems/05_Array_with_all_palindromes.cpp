// gfg problem
class Solution {
  public:
    bool isPalinArray(vector<int> &arr) {
        // code here
        
        
        for(int i=0;i<arr.size();i++){
            int num = arr[i];
            int rem = 0 , rev = 0 ;
            
            while(num){
                rem = num%10;
                rev = rev*10 + rem;
                num /= 10;
            }
            
            if(rev != arr[i])
            return false;
        }
        
        return true;
    }
};
