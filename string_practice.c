#include<stdio.h>
#include<string.h>
int main()
{
    char name[20]="Jenitha";
    char name1[20]="Nancy";
    char name2[20]={'N','a','n','c','y','\0'};
    printf("%s\n",name);
    printf("%s\n",name1);
    printf("%s\n",name2);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
        char e[20]="hello";
        char f[20]="hello";
        printf("%d\n",strcmp(e,f));
        char m[20]="java script";
        strrev(m);
        printf("%s\n",m);
        //ASCII
        char ch;
        scanf("%c",&ch);
        printf("%d\n",ch);
        int ch1;
        scanf("%d",&ch1);
        printf("%c\n",ch1);
        char ch2='A';
        ch2=ch2+32;
        printf("%c",ch2);
}