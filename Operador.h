class Operador{
	private:
	int id;
	string nome;
	int idade;
	float salario;
	
	public:
		Operador();
		Operador(int, string, int, float);
		
		int getId() {return this->id;}
		string getNome() {return this->nome;}
		int getIdade() {return this->idade;}
		float getSalario() {return this->salario;}
		
		void setId(int id) {this->id = id;}
		void setNome(string nome) {this->nome = nome;}
		void setIdade(int idade) {this->idade = idade;}
		void setSalario(float salario) {this->salario = salario;}
		
		void imprimir();
};

Operador::Operador(int id, string nome, int idade, float salario){
	this->id = id;
	this->nome = nome;
	this->idade = idade;
	this->salario;
}

Operador::Operador(){
	this->id =0;
	this->nome = "";
	this->idade = 0;
	this->salario = 0.0;
}

void Operador::imprimir(){
	cout<<"\nDados do Operador: ";
	cout<<"Id: "<<this->id<<endl;
	cout<<"Nome: "<<this->nome<<endl;
	cout<<"Idade: "<<this->idade<<endl;
	cout<<"Salario: "<<this->salario<<endl;
}
