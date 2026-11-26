#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void GiveAncer(const char *res){
		printf("Результирующая строка: %s\n",res);}
int ChekAndDo(const char *str,char *p){
	if (str==NULL || str[0] =='\0'){
		free(p);
		printf("ошибка ввода аргументов\n");
		exit(1);}
	if((str[0]=='-' || str[0]=='+') && str[1] != '\0'){
		for (int i=1;str[i]!='\0';i++){
			if (str[i]<'0' || str[i]>'9'){
				free(p);
				printf("ошибка ввода аргументов\n");
				exit(1);}}}
	else{
		for(int i=0;str[i]!='\0';i++){
			if (str[i]<'0' || str[i]>'9'){
				free(p);
				printf("ошибка ввода аргументов\n");
				exit(1);}}}
		
	return atoi(str);}

