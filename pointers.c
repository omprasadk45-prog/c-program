/*#include <stdio.h>
int main(){
    int u=1;
    int v;
    int *pu;
    pu=&u;
    v=*pu;
    printf("*pu=%d",v);
    return 0;
}*/


//strings with pointer
/*#include <stdio.h>
int main(){
    char name[]="venkat";
    char *ptr;
    ptr=name;
    while(*ptr!='\0'){
        printf("%c\n",*ptr);
        ptr++;
    }
    return 0;
}*/

/*#include <stdio.h>
int main(){
    char name[]="hello";
    char *ptr;
    int i=0;
    ptr=name;
    while(name[i]!='\0'){
        printf("%c",*(ptr+i));
        i++;
    }
    return 0;
}*/

/*#include <stdio.h>
#include <stdlib.h>
int main(){
    int i,n;
    printf("enter the number of integers");
    scanf("%d",&n);
    int *ptr=(int*)malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("no memory allocated");
        exit(1);//stops the program here so it dosent crash on next lines
    }
    for(i=0;i<n;i++){
        printf("enter an integer");
        scanf("%d",ptr+i);
    }
    for(i=0;i<n;i++){
        printf("%d",*(ptr+i));
    }
    return 0;
}*/

/*#include <stdio.h>
#include <stdlib.h>
int main(){
    int i,n;
    int *ptr;
    printf("enter the number of numbers");
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    for(i=0;i<n;i++){
        printf("enter the number-%d:",i+1);
        scanf("%d",ptr+i);
    }
    for(i=0;i<n;i++){
        printf("the number-%d-is%d:\n",i+1,*(ptr+i));
    }
    return 0;
}*/

// cs assignment
// 1)
/*#include <stdio.h>
int main(){
    int i;
    int num[5]={10,20,30,40,50};
    int *ptr;
    ptr=num;
    for(i=0;i<5;i++){
        printf("the value of the index:%d\n the adddress of the index:%x\n",*(ptr+i),&num);
    }
    return 0;
}*/

// 2)

/*#include <stdio.h>
int main(){
    int num,i;
    int divisors[100];
    int count=0;
    printf("enter the number ");
    scanf("%d",&num);
    for(i=1;i<=num;i++){
        if(num%i==0){
            divisors[count]=i;
            count++;
            }
        }
    for(i=0;i<count;i++){
        printf("divisors:%d\n",divisors[i]);
    }
    return 0;
}*/


// 5)
/*#include <stdio.h>
int main(){
    char original[100],result[100];
    char target;
    int i=0,j=0;
    printf("enter the string: ");
    fgets(original,sizeof(original),stdin);
    printf("enter the charecter to be removed:");
    scanf("%c",&target);
    while(original[i]!='\0'){
        if(original[i]!=target){
            result[j]=original[i];
            j++;
        }
        i++;
    }
    result[j]='\0';
    printf("resulting string:%s",result);
    return 0;
}*/

// 4)magic indexZ

/*#include <stdio.h>
int main(){
    int i,n,j=0;
    int arr[100];
    int final[100];
    printf("enter the number of elements in an array:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter the element%d:",i);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        if(arr[i]==i){
            final[j]=arr[i];
            j++;
        }
    }
    if(j!=NULL){
        printf("the magic index is/are:\n");
        for(i=0;i<j;i++){
            printf("%d\n",final[i]);
        }
    }
    else{
        printf("there are no magic indexes");
    }
        return 0;
    }*/

//8)
#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],str2[100],str3[100],str4[100];
    printf("enter the string 1:\n");
    fgets(str1,sizeof(str1),stdin);
    printf("enter the string 2:\n");
    fgets(str2,sizeof(str2),stdin);
    printf("enter the string 3:\n");
    fgets(str3,sizeof(str3),stdin);
    strcat(str1,str2);
    if(strcmp(str1,str3)==0){
        printf("MISSION SUCCESS");
    }
    else{
        printf("MISSION FAIL!");
    }
return 0;
}




