/*
 * Pessoa.cpp
 *
 *  Created on: 31 de jan. de 2026
 *      Author: wksfl
 */

#include "Pessoa.h"
#include <iostream>

using namespace std;

// Implementação do construtor

Pessoa::Pessoa(string n, int i) {
	// Usando lista de inicialização (mais eficiente)
	nome = n;    // Primeiro constrói 'nome' vazio, depois atribui
	idade = i;   // Idade recebe lixo, depois é atribuído valor

}

void Pessoa::apresentar() {
	cout << "Olá! Meu nome é " << nome << " e tenho " << idade << " anos."
			<< endl;
}

void Pessoa::fazerAniversario() {
	idade++;
	cout << nome << " fez aniversário! Agora tem " << idade << " anos." << endl;
}

string Pessoa::getNome() {
	return nome;
}

void Pessoa::setNome(string novoNome) {
	nome = novoNome;
}

int Pessoa::getIdade() const {
	return idade;
}
