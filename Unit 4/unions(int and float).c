#include<stdio.h>
union data{
  int i;
  float f;
};

  int main ()
  {
      union data d;
      
      d.i = 10;
      printf("d.i =%d\n", d.i);
      printf("d.f=%.2f\n", d.f);
      
      d.f = 220.5;
      printf("d.i =%d\n", d.i);
      printf("d.f=%.2f\n", d.f);
      
      return 0;
  }