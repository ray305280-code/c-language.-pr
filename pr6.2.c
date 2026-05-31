#include<stdio.h>
int main()
{
	char ch[50];
	int d,count;
	printf("Enter a string : ");
	scanf("%s",ch);
	printf("\n Frequency of each letter :");
	for(d=0;ch[d]!='\0';d++){
		count =1;
		if(ch[d]=='0')
		continue;
		int k;
		for(k=d+1;ch[k]!='\0';k++)
		{
			if(ch[d]==ch[k]){
			count++;
			ch[k]='0';
			}
		}
		printf("\n%c => %d",ch[d],count);
	}
}
/*
Enter a string : development

 Frequency of each letter :
d => 1
e => 3
v => 1
l => 1
o => 1
p => 1
m => 1
n => 1
t => 1
*/