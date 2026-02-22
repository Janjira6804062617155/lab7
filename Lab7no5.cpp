#include <stdio.h>
long convert(long h, long m, long s); 
int main() 
{
	long hour,min,sec,sum;
	scanf("%ld %ld %ld",&hour,&min,&sec) ;
	sum=convert(hour,min,sec) ;
	printf("%ld",sum) ;
	
	return 0;
	
}

long convert(long h, long m, long s){
	long sum ;
	sum=((h*60)*60) + (m*60) + s ;
	return sum ;
}



