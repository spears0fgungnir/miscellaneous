int lengthOfLongestSubstring(char* s) {
	int len=strlen(s);
	int left=0;
	int right=1;
	int mx=0,cur=0;
	while(left<len && right<=len){
		int freq[128]={0};
		for(int i=left;i<right;i++){
			freq[s[i]]++;
			if(freq[s[i]]>1){
				while(freq[s[i]]>1){
					freq[s[left]]--;
					left++;
				}
			}
		}
		mx=mx>(right-left)?mx:(right-left);
		right++;
	}
	return mx;
}