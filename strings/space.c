
#include<stdio.h>

int main()
{
    char a[] = "abbaddb1234 234ab";
    char b[30];

    int i=0, l, r;
    int m=0, v=0, c=0, d=0;
    int j, k=0;
    char temp;

    // String length
    while(a[i]!='\0')
        i++;

    // Copy string
    for(j=0; j<i; j++)
        b[j]=a[j];

    b[j]='\0';

    // Reverse string
    l=0;
    r=i-1;

    while(l<r)
    {
        temp=a[l];
        a[l]=a[r];
        a[r]=temp;
        l++;
        r--;
    }

    // Compare strings
    while(b[k]!='\0' && b[k]==a[k])
        k++;

    if(k==i)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    // Count vowels, consonants and digits
    m=0;

    while(a[m]!='\0')
    {
        if(a[m]=='a'||a[m]=='e'||a[m]=='i'||
           a[m]=='o'||a[m]=='u'||a[m]=='A'||
           a[m]=='E'||a[m]=='I'||a[m]=='O'||a[m]=='U')
        {
            v++;
        }
        else if(a[m]>='0' && a[m]<='9')
        {
            d++;
        }
        else if((a[m]>='a' && a[m]<='z') ||
                (a[m]>='A' && a[m]<='Z'))
        {
            c++;
        }

        m++;
    }

    // Remove spaces
    m=0;
    j=0;

    while(a[m]!='\0')
    {
        if(a[m]!=' ')
        {
            a[j]=a[m];
            j++;
        }
        m++;
    }

    a[j]='\0';

    printf("Length = %d\n",i);
    printf("Original = %s\n",b);
    printf("Reverse = %s\n",a);
    printf("Vowels = %d\n",v);
    printf("Consonants = %d\n",c);
    printf("Digits = %d\n",d);
    printf("Without spaces = %s\n",a);

    return 0;
}
