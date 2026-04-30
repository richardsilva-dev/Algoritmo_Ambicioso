 #include <stdio.h>

 int main() {

    //exemplo de algotimo GULOSO ou AMBICIOSO, onde o objetivo é sempre 
    //escolher a melhor opção local, ou seja, a moeda de maior valor possível, para tentar chegar a solução global, que é o valor do troco devido.

    int troco;
      
    printf("\n\n\n**********_Bem-vindo aos sistema de troco!_**********\n\n\n");

    do{
        printf("Quanto e o valor do troco devido em centavos?\n- R$ ");
        scanf("%d", &troco);

       if(troco < 0) {
         printf("Valor do troco inválido.\n Tente novamente\n");
       }
       }while(troco < 0);

        int moeda25 = troco / 25;
        int mult25 = 25 * moeda25; 
        troco = troco - mult25;

        if(troco == 0){
            printf("O numero de moedas a dar pro cliente sera de:\n\n-%d moedas de 25R$.\n.", moeda25);
           
        }else{
            int divi10 = troco  / 10;
            int mult10 = 10 * divi10;
            troco = troco - mult10;
            

            if(troco == 0){
                printf("O numero de moedas a dar pro cliente sera de:\n\n-%d moedas de 25R$\n-%d moedas de 10R$.\n", moeda25, divi10);

            }else{
                int divi5 = troco / 5;
                int mult5 = 5 * divi5;
                troco = troco - mult5;
           
                if(troco == 0){
                    printf("O numero de moedas a dar pro cliente sera de:\n\n-%d moedas de 25R$\n-%d moedas de 10R$\n-%d moedas de 5R$.\n", moeda25, divi10, divi5);
                }else{
                    int divi111 = troco / 1;
                    printf("O numero de moedas a dar pro cliente sera de:\n\n-%d moedas de 25R$\n-%d moedas de 10R$\n-%d moedas de 5R$\n-%d moedas de 1R$.\n", moeda25, divi10, divi5, divi111);

                }
            }
        }
     //ultilizar um tipo inteiro para valores monetários é crucial pois evita erros ou problemas de arredondamento 
     //o que pode gerar um código impreciso e prejuízos a quem o ultiliza.

     return 0;
 }