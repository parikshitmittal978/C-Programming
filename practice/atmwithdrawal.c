// #include<stdio.h>
// int main()
// {
//     int pin;
//     float balance,amount;
//     scanf("%d %f %f",&pin,&balance,&amount);
//     if (pin!=1234)
//     {
//         printf("invalid pin");
//     }
//     else if ((int)amount%500!=0)
//     {
//         printf("invalid amount");
//     }
//     else if (amount>20000)
//     {
//         printf("daily limit exceesed");
//     }
//     else if (amount>balance)
//     {
//         printf("insufficient balance");
//     }
//     else 
//     {
//         printf("withdrawal successful");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int balance,amount;
//     scanf("%d %d",&balance,&amount);
//     if (amount>0 && amount%100==0 && amount<=20000 && (balance-amount)>=500)
//     {
//         printf("approved");
//     }
//     else{
//         printf("rejected");
//     }
// }


// #include <stdio.h>
// int main() {
//     int perm;
//     scanf("%d", &perm);

//     printf("Read    : %s\n", (perm & 1)    ? "Yes" : "No");
//     printf("Write   : %s\n", (perm & 2)   ? "Yes" : "No");
//     printf("Execute : %s\n", (perm & 4) ? "Yes" : "No");
//     printf("Delete  : %s\n", (perm & 8)  ? "Yes" : "No");
//     return 0;
// }


#include <stdio.h>

int main(void) {
    double balance, purchase, cashback = 0.0;

    printf("Enter current balance: ");
    scanf("%lf", &balance);
    printf("Enter purchase amount: ");
    scanf("%lf", &purchase);

    /* Validity checks */
    if (purchase > 0 && purchase <= balance && ((long)purchase % 50 == 0)) {

        /* Cashback slab */
        if (purchase >= 5000)
            cashback = purchase * 0.10;
        else if (purchase >= 2000)
            cashback = purchase * 0.05;
        else
            cashback = purchase * 0.02;

        balance = balance - purchase + cashback;
        printf("Transaction valid. Cashback: %.2f\n", cashback);
    } else {
        printf("Transaction invalid. Balance unchanged.\n");
    }

    printf("Final balance: %.2f\n", balance);
    return 0;
}