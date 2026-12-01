// gfg problems
class Solution {
  public:
    vector<int> getMinMax(vector<int> &arr) {
        // code here
        int min = INT_MAX , max = INT_MIN;
        
        vector<int> ans(2);
        
        for(int i=0;i<arr.size();i++){
            if(arr[i]<min){
                min = arr[i];
            }
            if(arr[i]>max){
                max = arr[i];
            }
        }
        ans[0] = min;
        ans[1] = max;
        
        return ans;
    }
};
