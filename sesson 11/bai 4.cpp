#include<stdio.h>
int main(){
	int i , j ;
	int number[]={6,8,4,5,8,3};
	int tmp ;
	int size=sizeof(number)/sizeof(int);
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(number[j]>number[j+1]){
				tmp = number[j];
				number[j]=number[j+1];
				number[j+1]=tmp ;
				
			}
		}
	}
	printf("mang sau khi sap sep la :\n");
	for(i=0;i<size;i++){
		printf("%d\t",number[i]);
		
	}
}
