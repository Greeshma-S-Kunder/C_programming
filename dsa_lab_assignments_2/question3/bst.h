#ifndef BST_H
#define BST_H

struct Employee {
    int id;
    char name[30];
    float salary;
    struct Employee *left;
    struct Employee *right;
};
typedef struct Employee Employee;

Employee *insert(Employee *root, int id, char name[], float salary);
void search(Employee *root, int id);
void salary_range(Employee *root);
void inorder(Employee *root);

#endif