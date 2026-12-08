int isAlnum(char x){
	return ((x>='A' && x<='Z') || (x>='a' && x<='z') || (x>='0' && x<='9'));
}

char toLower(char x){
	if(x>='A' && x<='Z'){
		return (char)(x+32);
	}
	return x;
}

bool isPalindrome(char* s){
	int left=0;
	int right=strlen(s)-1;
	while(left<right){
		while(left<right && !isAlnum(s[left]))
			left++;
		while(left<right && !isAlnum(s[right]))
			right--;
		if(toLower(s[left])!=toLower(s[right]))
			return false;
		left++;
		right--;
	}
	return true;
}