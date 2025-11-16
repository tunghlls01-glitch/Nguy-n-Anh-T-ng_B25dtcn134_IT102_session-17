#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
	int choice;
	char str [100];
	printf("nhap chuoi: ");
	fgets(str, sizeof(str), stdin);
	int len = strlen(str);
	do{
		printf("\n1. In hoa nhe \n");
		printf("2. Khong in hoa \n");
		printf("3. thoat ");
		printf("nhap lenh: ");
		scanf("%d", &choice);
		switch(choice){
			case 1: 
				for(int i = 0; i < len; i++){
					str[i] = toupper(str[i]);
				}
				printf("%s", str);
			break;
			
			case 2:
				for(int i = 0; i < len; i++){
					str[i] = tolower(str[i]);
				}
				printf("%s", str);	
			break;
			
			case 3: 
				printf("good bye baby");
			break;
			
			default: 
			printf("Nhap lai khong hop le \n");
		}
		
			
	}while(choice != 3);
	
	return 0;
}
