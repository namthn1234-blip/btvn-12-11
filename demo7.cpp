#include <stdio.h>
#include <string.h>
#define MAX 100
int main(){
	char name[MAX];
	int i;
	int letter = 0, digit = 0, special = 0;
	printf("Nhap chuoi cua ban: ");
	fgets(name,sizeof(name),stdin);
	name[strcspn(name, "\n")] = '\0';
	printf("Chuoi cua ban la: %s\n",name);
	
	for(i=0;i<strlen(name);i++){
		if ((name[i] >= 'A' && name[i] <= 'Z') ||
            (name[i] >= 'a' && name[i] <= 'z')) {
            letter++;
        }
        else if (name[i] >= '0' && name[i] <= '9') {
            digit++;
        }
        else if (name[i] != ' ' && name[i] != '\n' && name[i] != '\t') {
            special++;
        }
    }
	
	printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", special);
	
	return 0;
}
