class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
	vector<int> rmaxs;
	int ans = 0;
	rmaxs.reserve(grid.size());
        for (auto& row: grid) {
		rmaxs.push_back(*max_element(row.begin(), row.end()));
	}
	for (int j=0; j < grid[0].size(); j++) {
		int cmax = 0;
		for (int i=0; i < grid.size(); i++) {
			cmax = max(cmax, grid[i][j]);
		}
		for (int i=0; i < grid.size(); i++) {
			ans += min(rmaxs[i], cmax) - grid[i][j];
		}		
	}
	return ans;
   }
};