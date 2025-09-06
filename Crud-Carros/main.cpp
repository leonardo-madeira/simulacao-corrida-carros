#include "Carro.hpp"
#include <iostream>
#include <string>
using namespace std; 

Carro* realocar(Carro* vetor, int& tamanho, int novo_tamanho) {
    Carro* novo = new Carro[novo_tamanho];

    int limite = (tamanho < novo_tamanho) ? tamanho : novo_tamanho;
    for (int i = 0; i < limite; i++) {

        novo[i] = vetor[i]; 
    }

    delete[] vetor;
    tamanho = novo_tamanho;
    return novo;
}

void cadastrarCarros(Carro* carro, int inicio, int quantidade){
        string marca;
        string modelo;
        int ano_fabrica;
        int ano_modelo;
        float valor;
        float km_rodados;
        string combustivel;


        
        for(int i = 0; i < quantidade; i++){
            int idx = inicio + i;
            cout << "\n=== Cadastro do Carro " << i + 1 << " ===\n";    
            cout << "Insira a marca: ";
            cin >> marca;
            cout << "Insira o modelo: ";
            cin >> modelo;
            cout << "Insira o ano de fabricação: ";
            cin >> ano_fabrica;
            cout << "Insira o ano do modelo: ";
            cin >> ano_modelo;
            cout << "Insira o valor do veículo: ";
            cin >> valor;
            cout << "Insira a quilometragem rodada: ";
            cin >> km_rodados;
            cout << "Insira o tipo de combustível: ";
            cin >> combustivel;

            carro[idx].cadastrarCarro(marca, modelo, ano_fabrica, ano_modelo, valor, km_rodados, combustivel);
        }
}

void exibirMenu(){
    cout << " ----- ESCOLHA A OPCAO DESEJADA ----- " << "\n";
    cout << "1 - Cadastrar Carro" << "\n";
    cout << "2 - Exibir carro pelo indice" << "\n";
    cout << "3 - Exibir quantidade de carros cadastrados" << "\n";
    cout << "4 - Exibir todos os carros" << "\n";
    cout << "5 - Limpar dados de um carro pelo indice" << "\n";
    cout << "6 - Limpar todos os cadastros" << "\n";
    
    cout << "0 - Sair do programa" << "\n";

}

int main(){
        int tamanho_vetor = 0;
        int tamanho_atual = 0;
        Carro* carros = nullptr;


    while(true){
        int opcao;
        exibirMenu();
        cin >> opcao;

        if(opcao == 0){
            break;
        }

        if(opcao == 1){
            int quantidade;
            cout << "Quantos carros voce quer cadastrar?" << "\n";
            cin >> quantidade;

            int tamanho_antigo = tamanho_vetor;
            tamanho_atual = tamanho_vetor + quantidade;
            carros = realocar(carros, tamanho_vetor, tamanho_atual);
            cadastrarCarros(carros, tamanho_antigo, quantidade);
        }else if(opcao == 2){
            if(carros != nullptr){
                int indice;
                if(indice >= 0 && indice < tamanho_atual){
                    cout << "Insira o indice do carro que quer exibir: " << "\n";
                    cin >> indice;
                    carros[indice].exibirInfomacoes();
                    cout << "\n";
                }else{
                    printf("Indice Invalido.\n");
                }
            }else{
                printf("Nao existem carros cadastrados.\n");
            }

        }else if(opcao == 3){
            cout << "Quantidade de carros: "<< Carro::getContador() << "\n";

        }else if(opcao == 4){
            if(carros != nullptr){
                for(int i = 0; i < tamanho_atual; i++){
                carros[i].exibirInfomacoes();
                cout << "\n";
                }
            }else{
                printf("Nao existem carros cadastrados.\n");
            }

        }else if(opcao == 5){
            if(carros != nullptr){

                int idx;
                cout << "Informe o indice do carro que deseja remover: ";
                cin >> idx;
                if(idx >= 0 && idx < tamanho_atual){
                    for(int i = idx; i < tamanho_vetor - 1; i++){
                        carros[i] = carros[i + 1];
                    }
                    carros = realocar(carros, tamanho_atual, tamanho_atual - 1);
                    cout << "Carro removido.\n";
                }else{
                    cout << "Indice invalido!\n";
                }


            }else{
                printf("Nao existem carros cadastrados.\n");
            }
        }else if(opcao == 6){
            if(carros != nullptr){
                cout << "Limpando todos os cadastros!" << "\n";
                delete[] carros;
                carros = nullptr;
                tamanho_vetor = 0;
                cout << "Todos os cadastros foram limpos.\n";

            }else{
                printf("Nao existem carros cadastrados.\n");  
            }
        
        }

    }

    delete[] carros;
    return 0;
    

}