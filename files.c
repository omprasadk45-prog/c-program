#include <stdio.h>
int main(){
FILE *fp;
fp=fopen("arrays.c","r");
if(fp==NULL){
    printf("error opening file\n");
}
return 0;
}