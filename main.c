//# **Questão 8: Classificador de Consumo de Energia**
//Cenário:** Uma conta de luz varia conforme o consumo.
//Desafio:** Leia o consumo em kWh (float).
//Até 150 kWh: R$ 0,50 por kWh.
//De 151 a 500 kWh: R$ 0,70 por kWh.
//Acima de 500 kWh: R$ 0,90 por kWh.
//Requisito:** Utilize uma estrutura **`if-else if-else`**.
//cálculo deve ser feito multiplicando o consumo pelo preço da faixa correspondente. Exiba o valor total da fatura

#include <stdio.h>
#include <stdlib.h>

int main () {
    float consumo;
    float calculo;

    printf("Informe seu consumo de energia em kWh: ");
    scanf("%f",&consumo);

    if(consumo <= 150){
        calculo = consumo * 0.50;
        printf("Sua fatura sera de %.2f\n",calculo);
    }else if(consumo >= 151 ||consumo <= 500){
        calculo = consumo * 0.70;
        printf("Sua fatura sera de %.2f\n", calculo);
    }else{
        calculo = consumo * 0.90;
        printf("Sua fatura sera de %.2f\n",calculo);
    }
    return 0;
}




