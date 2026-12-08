struct Ret_t{
	char** ret;	
	size_t cap;
	size_t len;
};

void solve(struct Ret_t* Ret,int open,int idx,int lim,char s[]){
	if(idx==lim){
		if(!open){
			if(((Ret->len)+1)*sizeof(char*)>Ret->cap){
				Ret->cap*=2;
				Ret->ret=realloc(Ret->ret,Ret->cap);	
			}
			Ret->ret[Ret->len]=(char*)malloc(lim+1);
			memcpy(Ret->ret[Ret->len],s,lim);
			Ret->ret[Ret->len][lim]='\0';
			Ret->len++;
			return;
		}else return;
	}
	if(idx!=lim-1){
		s[idx]='(';
		solve(Ret,open+1,idx+1,lim,s);
	}
	if(idx!=0 && open){
		s[idx]=')';
		solve(Ret,open-1,idx+1,lim,s);
	}
	return;
}


char** generateParenthesis(int n, int* returnSize){
	if(n<1){
		*returnSize=0;
		return NULL;
	}
	struct Ret_t Ret={malloc(sizeof(char*)),sizeof(char*),0};
	char s[n*2];
	solve(&Ret,0,0,n*2,s);
	*returnSize=Ret.len;
	return Ret.ret;
}