#include <stdio.h>
#include <string.h>
#define MAX 100
int main(){
	char something[MAX];
	printf("Nhap mot chuoi bat ki: ");
	fgets(something, sizeof(something),stdin);
	int i;
	int count=0,flag=0;
	for(i=0;i<strlen(something);i++){
		if(something[i]!=' ' && flag==0){
			flag=1;
			count++;
			
		}else if(something[i]= =' '){
			flag=0;
		}
		
		
	}
	printf("So phan tu trong chuoi la:%d",count);
	
	return 0;
}
