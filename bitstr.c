
#include <stdio.h>
#define SIZE 8  
void displayElements(int set[])
 {
    printf("{ ");
    for (int i = 0; i < SIZE; i++)
   {
        if (set[i] == 1)
       {
            printf("%d ", i);
        }
    }
    printf("}");
}
void displayBitstring(int set[])
 {
    printf(" [ ");
    for (int i = 0; i<=SIZE-1; i++)
   {  
        printf("%d", set[i]);
    }
    printf(" ]");
}
void setUnion(int set1[], int set2[], int result[]) 
  {
    for (int i = 0; i < SIZE; i++) {
        result[i] = set1[i] | set2[i];
    }
}
void setIntersection(int set1[], int set2[], int result[])
 {
    for (int i = 0; i < SIZE; i++)
  {
        result[i] = set1[i] & set2[i];
    }
}
void setDifference(int set1[], int set2[], int result[]) 
{
    for (int i = 0; i < SIZE; i++)
   {
        result[i] = set1[i] & (!set2[i]);
    }
}
void displaySet(int set[]) 
 {
    displayElements(set);
    displayBitstring(set);
    printf("\n");
 }

int main() 
{
    int setA[SIZE] = {0};
    int setB[SIZE] = {0};
    int result[SIZE] = {0};
    int n, elem;
    printf("Enter number of elements in Set A: ");
    scanf("%d", &n);
    
    printf("Enter elements (0-%d) for Set A: ", SIZE - 1);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &elem);
        setA[elem] = 1;
    }
    
    printf("Enter number of elements in Set B: ");
    scanf("%d", &n);
    printf("Enter elements (0-%d) for Set B: ", SIZE - 1);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &elem);
        setB[elem] = 1;
    }

    printf("\nSet A = ");
    displaySet(setA);

    printf("Set B = ");
    displaySet(setB);

    setUnion(setA, setB, result);
    printf("\nA ∪ B = ");
    displaySet(result);

    setIntersection(setA, setB, result);
    printf("A ∩ B = ");
    displaySet(result);

    setDifference(setA, setB, result);
    printf("A - B = ");
    displaySet(result);

    return 0;
}

