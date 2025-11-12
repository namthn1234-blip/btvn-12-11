#include <stdio.h>
#include <string.h>
int main(){
	char name[50]= "demo";
	for(int i = strlen(name); i>=0;i--){
		printf("%c ",name[i]);
	}	
	
	
	return 0;
}
