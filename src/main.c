#include <stdio.h>
#include "header.h"
#include <stdlib.h>


int main() {
    int ucount = 0, acc_n = 0;
    User *users = load_users(&ucount);
    Account *accs = load_accounts(&acc_n);

    while (1) {
       