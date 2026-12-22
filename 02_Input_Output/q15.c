    #include<stdio.h>
    int main() {
        // calculate the profit when CPand SP are given, where CP = cost price and SP = selling price;
        int CP,SP;

        printf("enter CP : ");
        scanf("%d", &CP);

        printf("enter SP : ");
        scanf("%d", &SP);

        int profit = SP-CP;
        printf("profit : %d", profit);

        return 0;
    }