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
	
	printf("ket qua sau khi noi: %s", agv);
	return 0;
}
