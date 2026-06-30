#include <stdio.h>
#include <string.h>
#define SIZE 256
void shiftTable(char pat[], int table[])
{
int m = strlen(pat);
for(int i = 0; i < SIZE; i++)
table[i] = m;
for(int i = 0; i < m - 1; i++)
table[(unsigned char)pat[i]] = m - 1 - i;
}
int horspool(char text[], char pat[])
{
int table[SIZE];
shiftTable(pat, table);
int n = strlen(text);
int m = strlen(pat);
int i = m - 1;
while(i < n)
{
int k = 0;
while(k < m && pat[m-1-k] == text[i-k])
k++;
if(k == m)
return i - m + 1;
i += table[(unsigned char)text[i]];
}
return -1;
}
int main()
{
char text[100], pat[100];
printf("Enter Text: ");
scanf("%s", text);
printf("Enter Pattern: ");
scanf("%s", pat);
int pos = horspool(text, pat);
if(pos == -1)
printf("Pattern Not Found\n");
else
printf("Pattern Found at Position %d\n", pos + 1);
return 0;
}