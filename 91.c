#include<stdio.h>
#include<math.h>
float f(float x){
  return x*x*x-2*x;
}
int main(){
float a,b,c;
int iter=1;
printf("Enter two initial gueses(a and b):");
scanf("%f %f",&a,&b);

if(f(a)*f(b)>=0){
    printf("Invalid initial guesses.f(a) and f(b) must be in oppositec sign.\n");
    return 1;
}
printf("Iter\ta\t\tb\t\tc\t\tf(c)\n");
do{
    c=(a+b)/2;
    printf("%d\t %.5f\t %.5f\t %.5f\t %.5f\n",iter,a,b,c,f(c));
    if(fabs(f(c))<0.0001)
       break;
       if(f(a)*f(c)<0)
        b=c;
    else
        a=c;
    iter++;
}
while(1);
printf("\nApproximate Root:%.5f\n",c);
return 0;
}
