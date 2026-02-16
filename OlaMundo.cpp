#include <iostream>
#include "Pessoa.h"

int main() {
	std::cout << "Olá Mundo" << std::endl;

	// Criando objetos
	Pessoa aluno("Carlos", 20);
	Pessoa professor("Ana", 45);

	// Usando métodos
	aluno.apresentar();
	professor.apresentar();

	// Métodos com retorno
	cout << "\nIdade do professor: " << professor.getIdade() << endl;

	// Alterando estado
	aluno.setNome("Carlos Silva");
	aluno.fazerAniversario();
	aluno.apresentar();

	// Criando vetor de objetos
	Pessoa pessoas[3] = { Pessoa("Pedro", 18), Pessoa("Julia", 22), Pessoa(
			"Lucas", 19) };

	cout << "\n=== Lista de Pessoas ===" << endl;
	for (int i = 0; i < 3; i++) {
		pessoas[i].apresentar();
	}

	return 0;
}

