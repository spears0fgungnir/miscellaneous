int lengthOfLongestSubstring(char* s) {
	int len=strlen(s);
	int left=0;
	int right=1;
	int mx=0;
	int freq[128]={0};
	while(left<len && right<=len){
		freq[s[right-1]]++;
		while(freq[s[right-1]]>1){
			freq[s[left]]--;
			left++;
		}
		mx=mx>(right-left)?mx:(right-left);
		right++;
	}
	return mx;
}