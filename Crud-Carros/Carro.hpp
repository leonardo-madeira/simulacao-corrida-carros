#include <iostream>
#include <string>
using namespace std;    

class Carro{
    private:

        string marca = "";
        string modelo = "";
        int ano_frabrica;
        int ano_modelo;
        float valor;
        float km_rodados;
        string combustivel = "";
        static int contadorCarros;


        void setMarca(string marca){
            this->marca = marca;
        }

        string getMarca(){
            return marca;
        }

        void setModelo(string modelo){
            this->modelo = modelo;
        }

        string getModelo(){
            return modelo;
        }

        void setAnoFabrica(int ano_fabrica){
            this->ano_frabrica = ano_fabrica;
        }

        int getAnoFabrica(){
            return ano_frabrica;
        }

        void setAnoModelo(int ano_modelo){
            this->ano_modelo = ano_modelo;
        }

        int getAnoModelo(){
            return ano_modelo;
        }

        
        void setValor(float valor){
            this->valor = valor;
        }

        int getValor(){
            return valor;
        }

        void setKmRodados(float km_rodados){
            this->km_rodados = km_rodados;
        }

        float getKmRodados(){
            return km_rodados;
        }

        void setCombustivel(string combustivel){
            this->combustivel = combustivel;
        }

        string getCombustivel(){
            return combustivel;
        }
    
    public:
        Carro(){
            this->contadorCarros++;
        }
        ~Carro(){
            this->contadorCarros--;
        }
        
        void cadastrarCarro(string marca, string modelo, int ano_fabrica, int ano_modelo, float valor, float km_rodados,
        string combustivel){
            setMarca(marca);
            setModelo(modelo);
            setAnoFabrica(ano_fabrica);
            setAnoModelo(ano_modelo);
            setValor(valor);
            setKmRodados(km_rodados);
            setCombustivel(combustivel);
        }

        void atualizarInformacoes(string marca, string modelo, int ano_frabrica, int ano_modelo, float valor, float km_rodados,
        string combustivel){
            if (getMarca() != marca)
            {
                setMarca(marca);
            }
            if (getModelo() != modelo)
            {
                setModelo(modelo);
            }
            if (getAnoFabrica() != ano_frabrica)
            {
                setAnoFabrica(ano_frabrica);
            }
            if (getAnoModelo() != ano_modelo)
            {
                setAnoModelo(ano_modelo);
            }
            if (getValor() != valor)
            {
                setValor(valor);
            }
            if (getKmRodados() != km_rodados)
            {
                setKmRodados(km_rodados);
            }
            if (getCombustivel() != combustivel)
            {
                setCombustivel(combustivel);
            }
        }

        void LimparCampos(){
            setMarca("");
            setModelo("");
            setAnoFabrica(0);
            setAnoModelo(0);
            setValor(0);
            setKmRodados(0);
            setCombustivel("");
        }

        void exibirInfomacoes(){
            cout << getMarca()<< "\n";
            cout << getModelo()<< "\n";
            cout << getAnoFabrica()<< "\n";
            cout << getAnoModelo()<< "\n";
            cout << getValor()<< "\n";
            cout << getKmRodados()<< "\n";
            cout << getCombustivel()<< "\n";
        }

        static int getContador() {
            return contadorCarros;
        }
};

int Carro::contadorCarros = 0;
