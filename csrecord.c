#include <stdio.h>
#include <string.h>
int main() {
char str1[100], str2[100], copy[100], concat[200];
char *result;
printf("Enter first string: ");
gets(str1);
printf("Enter second string: ");
gets(str2);
printf("\nLength of first string = %lu\n", strlen(str1));
printf("Length of second string = %lu\n", strlen(str2));
strcpy(copy, str1);
printf("\nCopied string: %s\n", copy);
strncpy(copy, str2, 3);
copy[3] = '\0';
printf("First 3 characters copied: %s\n", copy);
strcpy(concat, str1);
strcat(concat, str2);
printf("\nConcatenated string: %s\n", concat);
strncat(concat, str2, 3);
printf("String after strncat: %s\n", concat);
if (strcmp(str1, str2) == 0)
printf("\nBoth strings are equal.\n");
else if (strcmp(str1, str2) < 0)
printf("First string is smaller.\n");
else
printf("First string is greater.\n");
if (strncmp(str1, str2, 3) == 0)
printf("First 3 characters are equal.\n");
else
printf("First 3 characters are not equal.\n");
result = strchr(str1, 'a');
if (result != NULL)
printf("\nFirst occurrence of 'a': %s\n", result);
else
printf("\nCharacter 'a' not found.\n");
result = strrchr(str1, 'a');
if (result != NULL)
printf("Last occurrence of 'a': %s\n", result);
result = strstr(str1, str2);
if (result != NULL)
printf("Substring found: %s\n", result);
else
printf("Substring not found.\n");
return 0;
}
