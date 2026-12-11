
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    int total = 0;
    int lowestIndex = 0;
    float average;


    printf("Enter number of book categories: ");
    scanf("%d", &n);
				
				  
				    int *stock = (int *)malloc(n * sizeof(int));
				
				    if (stock == NULL)
		    {
	        printf("Memory allocation failed!");
	        return 1;
	    }
	
	    for (i = 0; i < n; i++)
{
        printf("Enter stock for category %d: ", i);
        scanf("%d", &stock[i]);
    }

    
    for (i = 0; i < n; i++)
    {
        total = total + stock[i];

        if (stock[i] < stock[lowestIndex])
        {
            lowestIndex = i;
        }
    }

    
    average = (float)total / n;

	
	    printf("\nTotal Stock = %d", total);
	    printf("\nAverage Stock = %.2f", average);
	    printf("\nCategory with Lowest Stock = %d", lowestIndex);
	
	  
    int index, newStock;

    printf("\n\nEnter category index to update: ");
    scanf("%d", &index);

    if (index >= 0 && index < n)
    {
        printf("Enter new stock quantity: ");
		        scanf("%d", &newStock);
		
		        stock[index] = newStock;
		
			        printf("Stock updated successfully!\n");
			
			     
			        printf("Updated Stock:\n");
			
		        for (i = 0; i < n; i++)
		        {
		            printf("Category %d = %d\n", i, stock[i]);
        }
    }
	    else
	    {
	        printf("Invalid category index!");
	    }


	    free(stock);
	
	    return 0;
}

