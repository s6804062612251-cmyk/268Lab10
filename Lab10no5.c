#include <stdio.h>
#include <string.h>

typedef struct {
    char loginname[64];
    char password[64];
} account;

typedef struct {
    char stdID[16];
    char nameSurname[25];
    account stdACC;
} hoststd;

int checkLogin(char *login, char *passwd, hoststd cs[], int n);

int main() {

    hoststd cs[5] = {
        {"66-040626-2686-9","MR.A",{"user1","passwd1"}},
        {"66-040626-2687-0","MR.B",{"user2","passwd2"}},
        {"66-040626-2688-1","MR.C",{"user3","passwd3"}},
        {"66-040626-2689-2","MR.D",{"user4","passwd4"}},
        {"66-040626-2690-3","MR.E",{"user5","passwd5"}}
    };

    char login[64], password[64];

    printf("Enter login : ");
    gets(login);

    printf("Enter password : ");
    gets(password);

    if(checkLogin(login, password, cs, 5))
        printf("Welcome\n");
    else
        printf("Incorrect login or password\n");

    return 0;
}

int checkLogin(char *login, char *passwd, hoststd cs[], int n){

    int i;

    for(i = 0; i < n; i++){
        if(!strcmp(login, cs[i].stdACC.loginname) &&
           !strcmp(passwd, cs[i].stdACC.password))
            return 1;
    }

    return 0;
}