#ifndef HEADER_H
#define HEADER_H

#define USERS_FILE "../data/users.txt"
#define RECORDS_FILE "../data/records.txt"
#define MAX_LINE 256

typedef struct {
    int id;
    char name[50];
    char password[50];
} User;

typedef struct {
    int id;
    int user_id;
    char username[50];
    int account_id;
    char date[20];
    char country[50];
    char phone[20];
    double balance;
    char type[20];
} Account;
