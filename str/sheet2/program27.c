//password validation
#include <stdio.h>

int check(char s[])
{
    int a=0,b=0,c=0,d=0,i=0;

    while(s[i]!='\0')
    {
        if(s[i]>='A'&&s[i]<='Z')
            a=1;
        else if(s[i]>='a'&&s[i]<='z')
            b=1;
        else if(s[i]>='0'&&s[i]<='9')
            c=1;
        else
            d=1;

        i++;
    }
   if(a==1&&b==1&&c==1&&d==1)
       printf("valid");
   else
       printf(" not valid");
    
}

int main()
{
    char s[100];
    printf("//e.g:AHK@239");
    printf("Enter password: ");
    scanf("%s",s);

    if(check(s))
        printf("Valid Password");
    else
        printf("Invalid Password");

    return 0;
}
