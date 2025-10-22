#include <stdio.h>
#include <stdlib.h>
int main() {
 FILE *file;
 char filename[100], c;
 int charCount = 0, wordCount = 0, lineCount = 0;
 printf("Enter the filename: ");
 scanf("%s", filename);
 file = fopen(filename, "r");
 if (file == NULL) {
 printf("Error opening file. Please check the filename and try again.");
 exit(0);
 }
 while ((c = fgetc(file)) != EOF)
{
 charCount++;
 if (c == '\n')
 lineCount++;
 if (c == ' ' || c == '\n' || c == '\t')
 wordCount++;
 }
 printf("Number of characters: %d\n", charCount);
 printf("Number of words: %d\n", wordCount);
 printf("Number of lines: %d\n", lineCount);
 fclose(file);
 return 0;
}
