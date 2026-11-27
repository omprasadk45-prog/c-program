#include <stdio.h>
#include <strings.h>
int main(){
    char str[200];
    int i;
    char replacechar='&';
    printf("enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"/n")]='\0';
    for(i=0;str[i]!='\0';i++){
        if(str[i]==' '){
            str[i]=replacechar;
        }
    }
printf("replaced string %s\n",str);
return 0;
}