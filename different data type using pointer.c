#include<stdio.h>
int main(){
  int i=5;float f=2.5f;char c='A';
  int *pi = &i;
  float *pf = &f;
  char *pc =&c;
  printf("%d %.1f %c\n",*pi,*pf,*pc);
  printf("%zu %zu %zu\n",sizeof *pi,sizeof *pf,sizeof *pc);
  return 0;
  }
