class Solution {
public:

    bool solve(int a, int b, int c) {
        return a + b > c;
    }

    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int count = 0;

        for(int k = n - 1; k >= 2; k--) {

            int i = 0;
            int j = k - 1;

            while(i < j) {

                if(solve(nums[i], nums[j], nums[k])) {
                    count += (j - i);
                    j--;
                }
                else {
                    i++;
                }
            }
        }

        return count;
    }
};