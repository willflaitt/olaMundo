/*
 * Pessoa.h
 *
 *  Created on: 31 de jan. de 2026
 *      Author: wksfl
 */

#ifndef PESSOA_H  // Guardas de inclusão (evitam duplicação)
#define PESSOA_H

#include <string>
using namespace std;

class Pessoa {
private:
    string nome;
    int idade;

public:
    // Construtor
    Pessoa(string n, int i);

    // Métodos públicos
    void apresentar();
    void fazerAniversario();
    string getNome();
    void setNome(string novoNome);

    // Métodos const (não alteram o objeto)
    int getIdade() const;
};

#endif // PESSOA_H
