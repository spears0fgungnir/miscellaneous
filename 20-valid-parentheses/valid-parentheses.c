bool isValid(char* s){
	size_t len=strlen(s);
	char stack[len];
	memset(stack,0,len);
	int idx=0;
	for(int i=0;i<len;i++){
		switch(s[i]){
		case '(':
		case '{':
		case '[':{
			stack[idx++]=s[i];
			break;
		}
		case ')':
		case '}':
		case ']':{
			if(idx==0)return false;
            char top=stack[idx-1];
			char closing=((top=='(')?')':(top+2));
			if(closing==s[i]){
                stack[--idx]=0;
			}else{
				return false;
			}
            break;
        }
		}
	}
	return (idx==0);
}