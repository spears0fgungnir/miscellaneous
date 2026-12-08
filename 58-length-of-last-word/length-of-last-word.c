int lengthOfLastWord(char* s) {
	int len=strlen(s)-1;
	int space_seen=0;
	int lw=0;
	while(len>=0){
		if(space_seen && s[len]==' ')
			break;
		while(s[len]==' '){
			len--;
			continue;
		}
		if(s[len]!=' '){
			space_seen=1;
			lw++;
			len--;
		}
	}
	return lw;
}