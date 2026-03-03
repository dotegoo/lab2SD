#include <stdlib.h>
#include <stdio.h>

int function(int x){
	x=x-2;
	if(x<=0) return 0;
    else return function(x);
}

int main(){
	int a, i=0;
	scanf("%d", &a);
	while (a>0){
		a=function(a);
		i++;
	}
	printf("%d", i);
	return 0;	
}
