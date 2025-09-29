#include <stdio.h>
#include <string.h>


void entradaDeDados();
void bubbleSortCrescente(float arr[], int n);
void bubbleSortDecrescente(float arr[], int n);

float precosDosProdutos[10];
char *nomesProdutos[10] = {"Arroz 1kg", "Feijao 1kg", "Trigo 1kg", "Queijo 500gr", "Bolacha passatempo", "Salgadinho", "Lasanha", "Sabao em po 1kg", "Amaciante 1L", "Agua sanitaria 1L"};

int main()
{
    printf("\033[32mBem vindo ao programa de ordenacao de precos de produtos do supermercado\n");
    printf("Aqui ordenamos em modo crescente e decrescente\n \033[0m");
    entradaDeDados();
    printf("Produtos e precos sem ordenacao(modo original)\n");
    for (int i = 0; i < 10; i++)
    {
        printf("Produto: %s com o preco: R$%.2f\n \033[0m", nomesProdutos[i], precosDosProdutos[i]);
    }
    
    printf("\033[36m----------------------------------------\033[0m\n\n");
    
    bubbleSortCrescente(precosDosProdutos, 10);

    printf("\033[36m----------------------------------------\033[0m\n\n");
    
    bubbleSortDecrescente(precosDosProdutos, 10);

    printf("\n\033[32mOrdenacao concluida com sucesso!\033[0m\n");
    return 0;
}


void entradaDeDados(){
    printf("\033[32mDigite os precos dos produtos um de cada vez! \033[0m\n");

    for (int i = 0; i < 10; i++)
    {
        int valido = 0; // controlar se a entrada foi correta
        while (!valido)
        {
            printf("Produto: %s\n", nomesProdutos[i]);
            if (scanf("%f", &precosDosProdutos[i]) == 1){
                valido = 1; // entrada correta e sai do loop
            } else {
                printf("\033[31mEntrada invalida! Digite um numero valido.\033[0m\n");
                while (getchar() != '\n'); // limpa o buffer
            }
        }
        
    }
    
    printf("\033[36m----------------------------------------\033[0m\n\n");

}


void bubbleSortCrescente(float arr[], int n){
    for (int i = 0; i < n; i++) // percorre o vetor/array
    {
        for (int j = 0; j < n - i - 1; j++) // compara os elementos vizinhos
        {
            if (arr[j] > arr[j+1]) // se o elemento atual for maior que o proximo, faz a troca
            {
                float temp = arr[j]; // armazena temporariamente o arr com o index j no temp
                arr[j] = arr[j+1]; // arr no index j armazena o j + 1
                arr[j+1] = temp; // e aqui faz a troca para o temp


                // troca o nome do produto junto com o preco para ficarem juntos
                char *tempProduto = nomesProdutos[j];
                nomesProdutos[j] = nomesProdutos[j+1]; 
                nomesProdutos[j+1] = tempProduto;
            }
           
        }
       
    }

    printf("\033[32m Agora Metodo bubble sort crescente:\033[0m\n");

     for (int i = 0; i < 10; i++)
    {
        printf("Produto: %s -- preco: R$%.2f\n", nomesProdutos[i], precosDosProdutos[i]);
    }
    
   
}


void bubbleSortDecrescente(float arr[], int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] < arr[j+1]) // se arr no index j for menor que index j + 1, entao ele vai trocar de lugar
            {
                float temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;

                // troca o nome do produto junto com o preco para ficarem juntos
                char *tempProduto = nomesProdutos[j];
                nomesProdutos[j] = nomesProdutos[j+1]; 
                nomesProdutos[j+1] = tempProduto;
            }
           
        }
       
    }
    printf("\033[32mAgora metodo bubble sort decrescente:\033[0m\n");
     for (int i = 0; i < 10; i++)
    {
        printf("Produto: %s -- preco: R$%.2f\n", nomesProdutos[i], precosDosProdutos[i]);
    }
    
}
