// gfg problem
class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        int j = 1;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] == 0) {
                // Ensure 'j' hamesha 'i' ke aage se hi non-zero dhoondhe
                if (j <= i) j = i + 1;

                // Pehle bounds check (j < arr.size()), phir arr[j] == 0 check
                while (j < arr.size() && arr[j] == 0) {
                    j++;
                }

                if (j < arr.size()) {
                    swap(arr[i], arr[j]);
                    j++;
                } else {
                    break; // Aage koi non-zero nahi bacha
                }
            }
        }
    }
};
