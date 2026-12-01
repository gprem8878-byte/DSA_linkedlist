// gfg problem 
class Solution {
  public:
    int largest(vector<int> &arr) {
        // code here
        int maximum = arr[0];
        
        for(int i=0;i<arr.size();i++){
            if(arr[i]>maximum)
            maximum = arr[i];
        }
        return maximum;
    }
};
