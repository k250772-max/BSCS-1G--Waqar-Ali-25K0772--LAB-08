#include<stdio.h>
int main(){
	int i,j,n;
	printf("Enter a number: ");
	scanf("%d", &n);
	printf("########## MULTIPLICATION TABLE ##########\n");
	printf("\n");
	for(i=1;i<=n;i++){
		printf("%d:   ", i);
		for(j=1;j<=n;j++){
			if(i*j<10){
					printf(" %d  ", j*i);
			}
			else{
				printf("%d  ", j*i);
			}
		
		}
		printf("\n");
	}
	
	return 0;	
}