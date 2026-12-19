class Solution {
public:
    long long maxSum(vector<int>& nums, int m, int k) {
        unordered_map<int, int> mp;

        int left = 0;
        long long currSum = 0;
        long long maxSum = 0;

        for (int right = 0; right < nums.size(); right++) {
            currSum += nums[right];
            mp[nums[right]]++;

            if (right - left + 1 > k) {
                int leftNum = nums[left];
                int freq = mp[leftNum];

                if (freq == 1) {
                    mp.erase(leftNum);
                } else {
                    mp[leftNum]--;
                }

                currSum -= leftNum;
                left++;
            }

            if (right - left + 1 == k && mp.size() >= m) {
                maxSum = max(maxSum, currSum);
            }
        }

        return maxSum;
    }
};