class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
	vector<int> ans(queries.size());
	int i = 0;
	for (auto& circle: queries) {
		int x = circle[0];
		int y = circle[1];
		int r = circle[2];
		int cunt = 0;
		for (auto& point: points) {
			int a = point[0] - x;	
			int b = point[1] - y;
			if (a*a + b*b <= r*r)
				cunt++;
		}
		ans[i++]=cunt;
	}
	return ans;
    }	
};