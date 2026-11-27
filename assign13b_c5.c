#include <stdio.h>

int length(char s[])
{
    int i = 0;

    while(s[i] != '\0')
        i++;

    return i;
}

void copy(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] != '\0')
    {
        s2[i] = s1[i];
        i++;
    }

    s2[i] = '\0';
}

int compare(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] == s2[i] && s1[i] != '\0')
        i++;

    return s1[i] - s2[i];
}

int main()
{
    char str1[100], str2[100], str3[100];
    int choice, result;

    int (*ptr1)(char[]);
    void (*ptr2)(char[], char[]);
    int (*ptr3)(char[], char[]);

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\n1. Find length");
    printf("\n2. Copy string");
    printf("\n3. Compare strings");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        ptr1 = length;
        printf("Length = %d", ptr1(str1));
    }
    else if(choice == 2)
    {
        ptr2 = copy;
        ptr2(str1, str3);
        printf("Copied string = %s", str3);
    }
    else if(choice == 3)
    {
        ptr3 = compare;
        result = ptr3(str1, str2);

        if(result == 0)
            printf("Strings are equal");
        else
            printf("Strings are not equal");
    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}
