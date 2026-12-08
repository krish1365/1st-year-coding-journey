#include<stdio.h>
int main (){

int x1,x2,x3,y1,y2,y3;
printf("enter 6 values: ");
scanf("%f%f%f%f%f%f", &x1,&x2,&x3,&y1,&y2,&y3);
int m1;
m1=(y2-y1/x2-x1);
int m2;
m2=(y3-y2/x3-x2);

if(m1=m2)
{printf("both points lie on line");

}

else{
    printf("not lie on line");
}


    return 0;
}