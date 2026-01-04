#include <stdio.h>
#define MAX 100
int parent[MAX];
int rank[MAX];
void makeSet(int n)
{
for (int i = 0; i < n; i++)
{
parent[i] = i;
rank[i] = 0;
}
}
int find(int x) {
if (parent[x] != x)
parent[x] = find(parent[x]);
return parent[x];
}
void unionSets(int x, int y)
{
int rootX = find(x);
int rootY = find(y);
if (rootX == rootY)
return;
if (rank[rootX] < rank[rootY])
{
parent[rootX] = rootY;
}
else if (rank[rootX] > rank[rootY])
{
parent[rootY] = rootX;
}
else
{
parent[rootY] = rootX;
rank[rootX]++;
}
}
void displaySets(int n)
{
printf("\nElement: ");
for (int i = 0; i < n; i++)
printf("%d ", i);
printf("\nParent : ");
for (int i = 0; i < n; i++)
printf("%d ", parent[i]);
printf("\n");
}
int main()
{
int n, choice, x, y;
printf("Enter number of elements: ");
scanf("%d", &n);
makeSet(n);
printf("\nDisjoint sets created for %d elements (0 to %d).\n", n, n - 1);
while (1)
{
printf("\n===== MENU =====\n");
printf("1. Union of two sets\n");
printf("2. Find representative of an element\n");
printf("3. Display sets\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch (choice)
{
case 1:
printf("Enter two elements to union: ");
scanf("%d %d", &x, &y);
if (x >= n || y >= n)
{
printf("Invalid elements! Must be between 0 and   %d\n", n - 1);
break;
}
unionSets(x, y);
printf("Union(%d, %d) performed.\n", x, y);
break;

case 2:
printf("Enter element to find its representative: ");
scanf("%d", &x);
if (x >= n)
{
printf("Invalid element! Must be between 0 and %d\n", n - 1);
break;
}
printf("Representative of %d is %d\n", x, find(x));
break;

case 3:
displaySets(n);
break;

case 4:
printf("Exiting...\n");
return 0;

default:
printf("Invalid choice! Please try again.\n");
}
}
}









