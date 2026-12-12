#include <stdio.h>
    int main()
    {
        int choice;
        printf("Enter the number:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("Hello bro\n");
            break;
            case 2:
            printf("Wasssup\n");  
            break;
            default:
            printf("BYE\n");
            break;
      }
      return 0;
    }