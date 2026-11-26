#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Calk.h"
int main(int argc, char *argv[]){
	if (argc<6 || (argc -3)%3!=0 || strcmp(argv[argc - 2], "-k")!=0){
		printf("ошибка ввода\n");
		return 1;}
	int countofans = (argc-3)/3;
	char *result=malloc((countofans+1)*sizeof(char));
	if (result == NULL){
		free(result);
		printf("404\n");
		return 1;}
	int count =0;
	int key = ChekAndDo(argv[argc-1],result);
	for (int i=1;i<argc-2;i+=3){
		int a=ChekAndDo(argv[i],result);
		if (strlen(argv[i+1])!=1){
			printf("ошибка ввода операнта\n");
			free(result);
			return 1;}
		char op = argv[i+1][0];
		int b = ChekAndDo(argv[i+2],result);
		int anc =0;
		if (op=='+'){
			anc = a+b;}
		else if (op=='-'){
			anc = a-b;}
		else if (op=='*'){
			anc = a*b;}
		else if (op=='%'){
			if (b==0){
				printf("ошибка: деление на ноль\n");
				free(result);
				return 1;}
			anc = a % b;}
		else {
			printf("неизвесный оператор\n");
			free(result);
			return 1;}
		printf("Ответ №%d: %d\n", count+1,anc);
		result[count] = (char)(anc-key);
		count++;}
	result[count] = '\0';
	GiveAncer(result);
	free(result);
	return 0;}
