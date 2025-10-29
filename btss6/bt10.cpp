#include<stdio.h>
#include<math.h>
int main(){
	long n,a,giatri,count,s;
	scanf("%ld",&n);
	if(n<0){
		printf("-");
		n=-n;
	}
	giatri=n;
	count=0;
	if(giatri==0){
	count=1;
	}else {
	while(giatri>0){
		giatri/=10;
		count ++;
		
	}
	}
	for(int i=count-1;i>=0;i--){
	s=pow(10,i);
	a=n/s;
	printf("%ld ",a);
	n%=s;
	}
	
}

