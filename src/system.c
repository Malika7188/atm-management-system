#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

Account *load_accounts(int *n) { /* read records.txt */ }
void save_accounts(Account *a, int n) { /* write records.txt */ }

void list_accounts(int uid);
void create_account(int uid, const char *uname, int *acc_n, Account **accs);
void update_account(int uid, int acc_n, Account *accs);
void view_account(int uid, int acc_n, Account *accs);
void transact(int uid, int acc_n, Account *accs);
void delete_account(int uid, int *acc_n, Account **accs);
void transfer_account(int uid, int *acc_n, Account **accs, User *users, int ucount);