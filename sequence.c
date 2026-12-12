#include <stdio.h>
    int main()
    {
        int arr[5], i, palindrome=1 ;
        printf("Palindrome or Not.\n");
        printf("Enter the five number.\n");
        for(i=0;i<5;i++)
            scanf("%d",&arr[i]);
        for(i=0;i<5/2;i++)
        {
            if(arr[i]!=arr[4-i])
            {
                palindrome=0;
                break;
            }
           
        }
         if(palindrome)
            {
                printf("The sequence is palindorme.\n");
            }
            else printf("The sequence is not palindrome.");
        return 0;
    }