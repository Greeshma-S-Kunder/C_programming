#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

Employee *insert(Employee *root, int id, char name[], float salary)
{
    if (root == NULL) {
        Employee *temp = malloc(sizeof(Employee));

        temp->id = id;
        strcpy(temp->name, name);
        temp->salary = salary;
        temp->left = temp->right = NULL;

        return temp;
    }

    if (id < root->id)
        root->left = insert(root->left, id, name, salary);
    else if (id > root->id)
        root->right = insert(root->right, id, name, salary);

    return root;
}

void search(Employee *root, int id)
{
    if (root == NULL) {
        printf("Employee not found\n");
        return;
    }

    if (root->id == id) {
        printf("ID: %d\nName: %s\nSalary: %.2f\n",
               root->id, root->name, root->salary);
    }
    else if (id < root->id)
        search(root->left, id);
    else
        search(root->right, id);
}

void salary_range(Employee *root)
{
    if (root == NULL)
        return;

    salary_range(root->left);

    if (root->salary >= 50000 && root->salary <= 70000)
        printf("%d %s %.2f\n",
               root->id, root->name, root->salary);

    salary_range(root->right);
}

void inorder(Employee *root)
{
    if (root != NULL) {
        inorder(root->left);

        printf("%d %s %.2f\n",
               root->id, root->name, root->salary);

        inorder(root->right);
    }
}