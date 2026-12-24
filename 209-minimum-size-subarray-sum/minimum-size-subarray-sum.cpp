class Solution {
public:
	int minSubArrayLen(int target, vector<int>& nums) {
		int left = 0, right = 1, cur_sum = 0, min_len = INT_MAX;

		while (left<nums.size() && right<=nums.size()) {
			cur_sum += nums[right-1];

			while (cur_sum >= target) {
				min_len = min(min_len, right-left);
				cur_sum -= nums[left];
				left++;
			}
	
			right++;
		}

		return (min_len == INT_MAX) ? 0: min_len;
		
    	}
};