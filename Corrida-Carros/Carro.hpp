#include <iostream>
#include <string>
using namespace std;    

class Carro{
    private:
        int numero_identificacao;
        string marca;
        string modelo;
        string nome_piloto;
        float potencia_motor;
        float velocidade_atual;
        float aceleracao;
        float distancia_percorrida;
        static int contadorCarros;
    
    public:

        void acelerar(){

            velocidade_atual += aceleracao * potencia_motor;
            distancia_percorrida += velocidade_atual;

        }

        Carro() {
            this->numero_identificacao = 0;
            this->marca = "";
            this->modelo = "";
            this->nome_piloto = "";
            this->potencia_motor = 0.0;
            this->velocidade_atual = 0.0;
            this->aceleracao = 0.0;
            this->distancia_percorrida = 0.0;
            this->contadorCarros++;
            cout << "Carro criado! Total de carros: " << contadorCarros << endl;
        }

        Carro(int id, string m, string mod, string piloto,
                 float potencia, float vel, float acel, float dist)
            :   numero_identificacao(id), 
                marca(m), 
                modelo(mod), 
                nome_piloto(piloto),
                potencia_motor(potencia), 
                velocidade_atual(vel), 
                aceleracao(acel), 
                distancia_percorrida(dist) {}
        
        ~Carro(){
            this->numero_identificacao = 0;
            this->marca = "";
            this->modelo = "";
            this->nome_piloto = "";
            this->potencia_motor = 0.0;
            this->velocidade_atual = 0.0;
            this->aceleracao = 0.0;
        }

        int getNumeroIdentificacao() const { return numero_identificacao; }
        string getMarca() const { return marca; }
        string getModelo() const { return modelo; }
        string getNomePiloto() const { return nome_piloto; }
        float getPotenciaMotor() const { return potencia_motor; }
        float getVelocidadeAtual() const { return velocidade_atual; }
        float getAceleracao() const { return aceleracao; }
        float getDistanciaPercorrida() const { return distancia_percorrida; }


};

int Carro::contadorCarros = 0;