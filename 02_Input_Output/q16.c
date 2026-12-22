    #include<stdio.h>
    int main() {
        // calcute the loss when the cp and sp is given, where cp = cost price, sp = selling pirce;
        int cp,sp;
        
       printf("enter : cp");
       scanf("%d", &cp);

       printf("enter : sp");
       scanf("%d", &sp);

       int loss = cp-sp;
       printf("loss is %d", loss);
       

        return 0;
    }