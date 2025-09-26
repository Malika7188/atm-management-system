#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

User *load_users(int *n) { /* read users.txt */ }
void save_users(User *u, int n) { /* write users.txt */ }
int uid_from_name(User *u, int n, const char *name) { /* find unique */ }
User* register_user(User *users, int *n);
int login_user(User *users, int n);



User *register_user(User *users, int *n) {
    char name[50], pass[50];
    printf("New username: "); scanf("%49s", name);
    if (uid_from_name(users, *n, name) != -1) {
        printf("Name already exists.\n"); return users;
    }
    printf("Password: "); scanf("%49s", pass);
    users = realloc(users, (*n + 1) * sizeof(User));
    users[*n].id = *n;
    strcpy(users[*n].name, name);
    strcpy(users[*n].password, pass);
    (*n)++;
    save_users(users, *n);
    printf("Registration successful. Your user ID is %d\n", *n - 1);
    return users;
}

int login_user(User *users, int n) {
    char name[50], pass[50];
    printf("Username: "); scanf("%49s", name);
    int idx = uid_from_name(users, n, name);
    if (idx == -1) { printf("No such user.\n"); return -1; }
    printf("Password: "); scanf("%49s", pass);
    if (strcmp(users[idx].password, pass) != 0) {
        printf("Wrong password.\n"); return -1;
    }
    return users[idx].id;
}
