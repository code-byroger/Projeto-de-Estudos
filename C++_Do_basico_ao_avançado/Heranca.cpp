#include "Funcao.h"

// Classe Mãe/Pai/Superclasse
class Pessoa
{
private:
	std::string nome;
	int idade{ 0 };
	double altura{ 0.0 };
public:
	//Função para realizar a atribuição dos atributos
	void setNome(const std::string& nome) {
		this->nome = nome;
	}
	void setIdade(int idade) {
		this->idade = idade;
	}
	void setAltura(double altura) {
		this->altura = altura;
	}
	//Funções para retornar os valores dos atributos
	std::string getNome() const {
		return nome;
	}
	int getIdade() const {
		return idade;
	}
	double getAltura() const {
		return altura;
	}
};
/*
* Observe que a classe Pessoa é a superclasse (classe base) e a classe Professor é a subclasse (classe derivada) herdando oque a superclasse tem.
*/
// Classe Filha/Derivada/Subclasse
class Professor : public Pessoa
{
	// Aqui além de herdar os atributos e métodos da classe Pessoa, a classe Professor também possui seu próprio atributo privado disciplia.
	private:
		std::string disciplina;
public:
	// Também podemos criar outros métodos específicos para a classe professor, como por exemplo, um método para definir a disciplina que o professor leciona.
	void setDisciplina(const std::string& disciplina) {
		this->disciplina = disciplina;
	}
	std::string getDisciplina() const {
		return disciplina;
	}
};
//Classe filho aluno
class Aluno : public Pessoa
{
private:
	std::string curso;
public:
	void setCurso(const std::string& curso) {
		this->curso = curso;
	}
	std::string getCurso() const {
		return curso;
	}

};

void ProgramacaoOrientadaAObjetos::Heranca()
{
	/*
	* Conceito de Herança
	*	Pode ser definida como o "o que se herda ou se transmite por hereditariedade",
	*	sendo hereditariedade definida por ele como  "Transmissão dos caractes fisicos ou marais aos descendentes".
	* Conceito de Herança em POO
	*	Na programação orientada a objetos, herança é um mecanismo que permite que uma classe (chamada de classe derivada ou subclasse) herde atributos e métodos de outra classe (chamada de classe base ou superclasse). Transmintindo recursos e comportamentos de uma classe para outra classe.
	*	Exemplo:
	*		Classe Base: Animal
	*		Classe Derivada: Cachorro
	*		Classe Derivada: Gato
	*		Classe Derivada: Pássaro
	*	A classe que transmite as informações a serem herdadas por outras classes é chamada de classe "mãe/pai" ou classe base ou superclasse, enquanto as classes que recebem essas informações é chamada de classe "filha" ou classe derivada ou subclasse.
	*	Sendo uma subclasse derivada da superclasse, herda todos os atributos e métodos da superclasse, podendo também adicionar novos atributos e métodos ou sobrescrever os existentes. Isso permite a reutilização de código e a criação de hierarquias de classes.
	* Como criar relações de herança
	*	class NomeDaClasseDerivada : ModoDeAcesso NomeDaClasseBase
	*	class Professor : public Pessoa
	*/
	Professor prof;
	// Recebendo os valores dos atributos da classe Professor
	prof.setAltura(1.75);
	prof.setIdade(30);
	prof.setNome("João Silva");
	prof.setDisciplina("Matemática");
	// Exibindo os valores dos atributos da classe Professor

	std::cout << "Nome: " << prof.getNome() << std::endl;
	std::cout << "Idade: " << prof.getIdade() << std::endl;
	std::cout << "Altura: " << prof.getAltura() << " metros" << std::endl;
	std::cout << "Disciplina: " << prof.getDisciplina() << std::endl;
	std::cout << "----------------------------------------" << std::endl;

	Aluno aluno;
	//Recebendo os valores dos atributos da classe Aluno
	aluno.setAltura(1.70);
	aluno.setIdade(20);
	aluno.setNome("Maria Oliveira");
	aluno.setCurso("Engenharia de Software");
	//Exibindo os valores dos atributos da classe Aluno
	std::cout << "Nome: " << aluno.getNome() << std::endl;
	std::cout << "Idade: " << aluno.getIdade() << std::endl;
	std::cout << "Altura: " << aluno.getAltura() << " metros" << std::endl;
	std::cout << "Curso: " << aluno.getCurso() << std::endl;
	std::cout << "----------------------------------------" << std::endl;
}