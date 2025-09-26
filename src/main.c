#include <stdio.h>
#include "header.h"
#include <stdlib.h>


int main() {
    int ucount = 0, acc_n = 0;
    User *users = load_users(&ucount);
    Account *accs = load_accounts(&acc_n);

    while (1) {
        printf("\n1) Register\n2) Login\n3) Exit\nChoice: ");
        int c; scanf("%d", &c);
        if (c == 1) { users = register_user(users, &ucount); }
        else if (c == 2) {
            int uid = login_user(users, ucount);
            if (uid >= 0) {
                printf("Logged in as %s\n", users[uid].name);
                while (1) {
                    printf("\n-- Menu --\n1) List accounts\n2) Create\n3) View\n4) Update\n5) Transact\n6) Delete\n7) Transfer\n8) Logout\nChoice: ");
                    scanf("%d", &c);
                   