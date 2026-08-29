#include <stdio.h>
int main() {
  int i=1;
  int sum=0;
  int n;
   printf("Enter terms: ");
   scanf("%d",&n);
    while(i<=n){
      sum=sum+i;
      printf(" %d",sum);
      i++;
    }
return 0;
}
