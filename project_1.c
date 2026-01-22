#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
int c,p;
int r=3;

int count =0;
 srand(time(NULL));
c= rand()%3;
printf("--Starts your DnD -- \n");
printf("Rules Rock,Paper and Scissor\n");
printf("Press 0 for Rock, 1 for paper and 2 for scissor");
printf("\n \nPress enter to start Game!\n");
while (getchar() != '\n');

while(r==3 && r!=4){
printf("Select your Digit --\n");
count++;
scanf("%d",&p);
switch (p)
{
case 0:
printf("Rock\n");
    break;
case 1:
printf("Paper\n");
break;
case 2:
printf("Scissor \n");
break;
default:
printf("u chose invalid number\n");
    break;
}
if (p==0)
{
if (p==0 && c==1)
{
    printf("Paper by computer\n You lost");/* code */
}
else if (p==0 && c==0)
{
    printf("Rock by computer\nTied");
}
else if (p==0 && c==2)
{
    printf("Scissor by computer\n You won");
}


}
else if (p==1)
{
   if (p==1 && c==1)
   {
    printf("Paper by computer \n Tied");
   }
    else if (p==1 && c==0)
    {
        printf("Rock by computer \n U won");
    }
    else
    {
      printf("Scissor by computer \n You lost");
    }
}
else if (p==2)
{
   if (p==2 && c==0)
   {printf("Rock by computer \n U lost");}

   else if (p==2 && c==1)
   {
     printf("Paper by computer \n U won");
   }
   else if (p==2 && c ==2)
   {
     printf("Scissor by computer \n Tied");
   }
  
}

printf("\nPress 3 to start again or 4 to end game  ");
scanf("%d",&r);}
if(r==4){
printf("The End!\n You played %d times",count);
}
return 0;
}