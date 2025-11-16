#include<stdio.h>
#include<string.h>
int main(){
	
	char strbabyboy[100];
	printf("nhap ky tu 1: ");
	fgets(strbabyboy,sizeof(strbabyboy),stdin);
	strbabyboy[strcspn(strbabyboy, "\n")] = '\0';
	
	char strbabygirl[100];
	printf("nhap ky tu 2: ");
	fgets(strbabygirl,sizeof(strbabygirl),stdin);
	strbabygirl[strcspn(strbabygirl, "\n")] = '\0';
	int agv = strcat(strbabyboy,strbabygirl);
	
	if(strcasecmp(strbabyboy,strbabygirl) == 0){
		printf("Giong nhau");
	}else{
		printf("Khac nhau");
	}
	
	return 0;
}
