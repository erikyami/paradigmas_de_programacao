#include <stdio.h>
#include <string.h>

struct Equipamentos
{
    char nome[50];
    float consumo;
    float tempo;
};

int main(){
/*
Ar-condicionado → 1.2 kWh
TV → 0.1 kWh
Máquina de lavar → 0.5 kWh
Air fryer → 1.4 kWh
Computador → 0.3 kWh
*/
    struct Equipamentos equip[5];
    strcpy(equip[0].nome, "Ar-condicionado");
    equip[0].consumo = 1.2;
    strcpy(equip[1].nome, "TV");
    equip[1].consumo = 0.1;
    strcpy(equip[2].nome, "Máquina de Lavar");
    equip[2].consumo = 0.5;
    strcpy(equip[3].nome, "Air fryer");
    equip[3].consumo = 1.4;
    strcpy(equip[4].nome, "Computador");
    equip[4].consumo = 0.3;


    int i, ind_maior; 
    float consumo_equip, custo, total = 0, valor_maior;
    valor_maior = equip[0].consumo*equip[0].tempo;
    ind_maior = 0;
    for (i = 0; i<5; i++){
        printf("Informe o tempo de uso diário de %s: ", equip[i].nome);
        scanf("%f",&equip[i].tempo);
    }
    printf("=========RESULTADO===============\n");
    for (i = 0; i<5; i++){
        consumo_equip = equip[i].consumo*equip[i].tempo;
        custo = consumo_equip * 0.8;
        total += custo;
        if (valor_maior < custo){
            valor_maior = custo;
            ind_maior = i;
        }
        printf("O consumo total de %s é %.2f kWh, custando R$ %.2f \n", equip[i].nome, consumo_equip, custo);
        if (consumo_equip > 10) {
            printf("%s está com o consumo elevado (>10 kWh)\n", equip[i].nome);
        }
    
    }
    printf("===============================\n");
    printf("O consumo total da fatura é R$ %.2f \n", total);
    printf("O equipamento de maior consumo é %s com o valor de R$ %.2f \n", equip[ind_maior].nome, valor_maior);

    return 0;
}
