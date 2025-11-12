#include<stdio.h>


int main(){
    char name[20];
    
    printf("Moi ban nhap ten: ");
    //scanf("%s",&name);
    fgets(name,sizeof(name),stdin);
    
    printf("Ten cua ban la: %s", name);
    
    
    return 0;
}
