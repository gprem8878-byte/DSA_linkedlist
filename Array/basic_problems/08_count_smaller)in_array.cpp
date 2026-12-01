// gfg problem 
class Solution {
  public:
    int countOfElements(int x, vector<int> &arr) {
        // code here
        int count = 0 , i = 0;
        for(;i<arr.size();i++)
        if(arr[i]<=x)
        count++;
        
        return count;
    }
};
