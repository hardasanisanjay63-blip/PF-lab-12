
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


		int getCategory(char ch)
		{
		    if (ch >= 'A' && ch <= 'Z')
		        return 1; 
		
		    else if (ch >= 'a' && ch <= 'z')
		        return 2;  
		
		    else if (ch >= '0' && ch <= '9')
		        return 3;  
		
		    else
		        return 4;
		}
		
		int main()
		{
int n, i, j;
int maxIndex = 0;

float similarity, highestSimilarity = -1;

char temp[200];

char *pattern = NULL;
char **password = NULL;


printf("Enter password pattern: ");
scanf("%199s", temp);

		
		pattern = (char *)malloc((strlen(temp) + 1) * sizeof(char));
		
		    if (pattern == NULL)
		    {
		        printf("Memory allocation failed!");
		        return 1;
		    }
		
		    strcpy(pattern, temp);
		
		 
		    printf("Enter number of participants: ");
		    scanf("%d", &n);
		
		    if (n <= 0)
		    {
		        printf("Invalid number of participants!");
		
		        free(pattern);
		        return 1;
		    }
		
		    password = (char **)malloc(n * sizeof(char *));

if (password == NULL)
{
    printf("Memory allocation failed!");

    free(pattern);
    return 1;
}


    for (i = 0; i < n; i++)
		    {
		        printf("\nEnter password attempt %d: ", i + 1);
		        scanf("%199s", temp);
		
		
		        password[i] = (char *)malloc((strlen(temp) + 1) * sizeof(char));
		
		        if (password[i] == NULL)
		        {
		            printf("Memory allocation failed!");
		
		            for (j = 0; j < i; j++)
		            {
		                free(password[j]);
		            }

            free(password);
            free(pattern);

            return 1;
    }

    strcpy(password[i], temp);

    int match = 0;

    int patternLength = strlen(pattern);
    int passwordLength = strlen(password[i]);

    int maxLength = patternLength;

    if (passwordLength > maxLength)
    {
        maxLength = passwordLength;
    }

 
        for (j = 0; j < maxLength; j++)
        {
		            if (j < patternLength && j < passwordLength)
		            {
		                if (getCategory(pattern[j]) ==
		                    getCategory(password[i][j]))
		                {
		                    match++;
		                }
		            }
		        }
		
		  
		        similarity = ((float)match / maxLength) * 100;
		
		        printf("Similarity = %.2f%%\n", similarity);
		
		   
		        if (similarity > highestSimilarity)
		        {
        highestSimilarity = similarity;
        maxIndex = i;
    }
}


printf("\n--- Password Analysis ---\n");

for (i = 0; i < n; i++)
{
    int match = 0;

    int patternLength = strlen(pattern);
    int passwordLength = strlen(password[i]);

    int maxLength = patternLength;

    if (passwordLength > maxLength)
    {
        maxLength = passwordLength;
    }

    for (j = 0; j < maxLength; j++)
    {
        if (j < patternLength && j < passwordLength)
        {
            if (getCategory(pattern[j]) ==
                getCategory(password[i][j]))
            {
                    match++;
                }
        }
    }

    similarity = ((float)match / maxLength) * 100;

    printf("%s = %.2f%%\n", password[i], similarity);
}


printf("\nPassword with Highest Similarity: %s",
       password[maxIndex]);

printf("\nHighest Similarity: %.2f%%\n",
       highestSimilarity);

		
		    for (i = 0; i < n; i++)
		    {
		        free(password[i]);
		    }
		
		
		    free(password);
		
		
		    free(pattern);
		
		    return 0;
}

