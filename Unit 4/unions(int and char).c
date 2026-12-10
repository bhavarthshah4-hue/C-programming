#include<stdio.h>
union data{
  int i;
  char s;
};

  int main ()
  {
      union data d;
      
      d.i = 10;
      printf("d.i =%d\n", d.i);
      printf("d.s=%c\n", d.s);
      d.s = 'B';
      printf("d.i =%d\n", d.i);
      printf("d.s=%c\n", d.s);
      
      return 0;
  }