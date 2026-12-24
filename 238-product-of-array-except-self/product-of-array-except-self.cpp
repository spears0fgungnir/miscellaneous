class Solution {
public:
	vector<int> productExceptSelf(vector<int>& nums) {
		int zc = std::count(nums.begin(), nums.end(), 0);
		vector<int> arr(nums.size(), 0);

		if (zc > 1) {
			return arr;
		}

		else if (zc == 1) {
			int z_idx, prod = 1;
			
			for (int i = 0; i < arr.size(); i++) {
				if (nums[i]) {
					prod *= nums[i];
				} else {
					z_idx = i;
				}
			}

			arr[z_idx] = prod;
			return arr;
		}

		else {
			int prod = 1;

			for (int& x: nums)
				prod *= x;
		
			vector<int> arr(nums.size());
			for (int i = 0; i < nums.size(); i++) {
				arr[i] = prod / nums[i];
			}
			
			return arr;
		}
		
    	}
};