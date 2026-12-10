#include <stdio.h>
#include "bst.h"

int main()
{
    Employee *root = NULL;
    int n, id, search_id;
    char name[30];
    float salary;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter ID, Name and Salary\n");
        scanf("%d %29s %f", &id, name, &salary);
        root = insert(root, id, name, salary);
    }

    printf("\nEnter Employee ID to search: \n");
    scanf("%d", &search_id);
    search(root, search_id);
    printf("\nEmployees with salary between 50K and 70K:\n");
    salary_range(root);
    printf("\nEmployees in ascending order of ID:\n");
    inorder(root);

    return 0;
}