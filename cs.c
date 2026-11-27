/*#include <stdio.h>
int main()
{
char word[100];
char *p;
int length=0;
printf("enter the word");
fgets(word,sizeof(word),stdin);
p=word;
while(*p!='\0'){
    length++;
    p++;
}
printf("length of the string is:%d",length-1);
}*/

#include <stdio.h>
int main(){
    char word[50];
    int length =0;
    int i=0;
    int same=1;
    printf("enter the word");
    scanf("%49s",word);
    while(word[length]!='\0') length++;
    for(i=0;i<length/2;i++){
        if(word[i]!=word[length-1-i]){
            same=0;
            break;
        }
    }
    if(same) puts("palindrome");
    else puts("not a palindrome");
    return 0; 
}

#include <stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int mid;
    int foundindex=-1;
    int n=sizeof(arr)/sizeof(arr[0]);
    int target=3;
    int high=n-1;
    int low=0;
    while(low<=high){
        mid=low+(high-low)/2;
        if (arr[mid]==target){
            foundindex=mid;
            break;
        }
        else if(arr[mid]<target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(foundindex != -1){
        printf("element %d found at index %d is ",target,foundindex);
    }
    else{
        printf("element %d not found in the array",target);
    }
    return 0;
}