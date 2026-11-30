// Online C++ compiler (editor)
// Write and run C++ online using this editor.




#include <iostream>
using namespace std;
int main()
{
    int n = 6;
  

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= 2*i-1; j++)
        {
               if (j == 1 || j == 2*i-1)
                printf("*");
            else
                printf(" ");
        }
        

        
            printf("\n");
    }
    for (int i = n-1; i >= 1; i--)
    {
        for (int j = 1; j <= n-i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= 2*i-1; j++)
        {
            if (j == 1 || j == 2*i-1)
                printf("*");
            else
                printf(" ");
        }
        

        
            printf("\n");
    }

    return 0;
}