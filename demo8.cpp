#include <stdio.h>
#include <string.h>
#define MAX 100
int main(){
	char name[MAX];
	int i;
	int letter = 0, digit = 0, special = 0;
	printf("Nhap chuoi in thuong cua ban: ");
	fgets(name,sizeof(name),stdin);
	name[strcspn(name, "\n")] = '\0';
	printf("Chuoi cua ban la: %s\n",name);
	
	for(i=0;i<strlen(name);i++){
		if(name[i]>='a' && name[i]<='z'){
			name[i] = name[i]-32;
		}
	}
	printf("Chuoi doi thanh ki tu in hoa la: %s\n",name);
	
	return 0;
}



