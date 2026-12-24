#include <stdio.h>
int main() {
char a[] = "apple",b[] = "apply";
int i = 0;
while (a[i] != '\0' && a[i] == b[i])
i++;
if (a[i] != '\0' && a[i] == b[i])
i++;
if (a[i] == '\0' && b[i] == '\0')
printf("Strings are equal\n");
else
printf("Strings are NOT equal\n");
return 0;
}
