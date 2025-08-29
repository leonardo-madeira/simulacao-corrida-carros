#include "Carro.hpp"
#include <iostream>
#include <string>
#include <random>
#include <ctime>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

#include <cstdlib>
using namespace std; 

mt19937 gen(static_cast<unsigned int>(time(0)));
uniform_real_distribution<float> dist(0.0, 1.0);

float numeroAleatorio() {
    return dist(gen);
}

void cadastrarCarros(Carro* carro, int quantidade){


        int numero_identificacao;
        string marca;
        string modelo;
        string nome_piloto;
        float potencia_motor;
        float velocidade_atual;
        float aceleracao;
        float distancia_percorrida;

        
        for(int i = 0; i < quantidade; i++){
            cout << "\n=== Cadastro do Carro " << i + 1 << " ===\n"; 
            cout << "Insira o numero de identificacao: ";
            cin >> numero_identificacao;
            cout << "Insira a marca: ";
            cin >> marca;
            cout << "Insira o modelo: ";
            cin >> modelo;
            cout << "Insira o nome do piloto: ";
            cin >> nome_piloto;
            cout << "Insira a potencia do motor: ";
            cin >> potencia_motor;


            velocidade_atual = 0.0;
            aceleracao = numeroAleatorio();
            distancia_percorrida = 0.0;
            carro[i] = Carro(numero_identificacao, marca, modelo, nome_piloto, potencia_motor, velocidade_atual, aceleracao, distancia_percorrida);
        }
}

void exibirCarro(Carro* carros, int indice, int tempo){
    cout << "Piloto: " << carros[indice].getNomePiloto() << "\n";
    cout << "Marca: " << carros[indice].getMarca() << "\n";
    cout << "Modelo: " << carros[indice].getModelo() << "\n";
    cout << "Potencia: " << carros[indice].getPotenciaMotor() << "\n";
    cout << "Velocidade: " << carros[indice].getVelocidadeAtual() << "\n";
    cout << "Aceleracao: " << carros[indice].getAceleracao() << "\n";
    cout << "Distancia: " << carros[indice].getDistanciaPercorrida() << "\n";
    cout << "Tempo: " << tempo << " segundos" << "\n";
}

void esperarUmSegundo(){
    #ifdef _WIN32
        Sleep(1000); 
    #else
        sleep(1); 
    #endif
}

void limparTela() {
#ifdef _WIN32
    system("cls"); 
#else
    system("clear");
#endif
}

void tela(float dist_carro1, float dist_carro2){
    char carro1[11];
    char carro2[11];
    
    for(int i = 0; i < 11; i++){
        if(i == 9){
            carro1[i] = '|';
            carro2[i] = '|';
        }else{
            carro1[i] = '=';
            carro2[i] = '=';
        }
    }

    int posicao_carro_1 = int(dist_carro1 / 100);
    int posicao_carro_2 = int(dist_carro2 / 100);

    carro1[posicao_carro_1] = 'C';
    carro2[posicao_carro_2] = 'C';

    for(int i = 0; i < 11; i++){
        cout << carro1[i] << " ";
    }
    cout << "\n";
    for(int i = 0; i < 11; i++){
        cout << carro2[i] << " ";
    }
    cout << "\n";

}

int main(){
    int quantidade = 2;
    Carro* carros = new Carro[quantidade];

    cadastrarCarros(carros, quantidade);

    float dist_carro1;
    float dist_carro2;

    
    int tempo = 0;
    while(true){
        limparTela();
        dist_carro1 = carros[0].getDistanciaPercorrida();
        dist_carro2 = carros[1].getDistanciaPercorrida();

        if(dist_carro1 >= 1000 || dist_carro2 >= 1000){
            break;
        }

        for(int i = 0; i < quantidade; i++){
            carros[i].acelerar();
        }
        tempo++;
        cout << "Tempo: " << tempo << "s\n";
        tela(dist_carro1, dist_carro2);

        esperarUmSegundo();
    }
    
    limparTela();
    cout << "\n\nO FIM DA CORRIDA!\n";
    esperarUmSegundo();
    limparTela();

    if (dist_carro1 > dist_carro2){
        cout << "\n\nO carro 1 ganhou!\n";
        exibirCarro(carros, 0, tempo);


    }else{
        cout << "\n\nO carro 2 ganhou!\n";
        exibirCarro(carros, 1, tempo);
    }

    cout << "\n";
    cout << "\n";

    cout << "Carro 1 aceleracao: " << carros[0].getAceleracao() << "\n";
    cout << "Carro 1 distancia percorrida: " << carros[0].getDistanciaPercorrida() << "\n";

    cout << "Carro 2 aceleracao: " << carros[1].getAceleracao() << "\n";
    cout << "Carro 2 distancia percorrida: " << carros[1].getDistanciaPercorrida() << "\n";




    delete[] carros;
    return 0;
}