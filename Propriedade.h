class Propriedade{
	private:
	int id;
	string nome;
	string proprietario;
	float area;
	
	public:
		Propriedade();
		Propriedade(int, string, string, float);
		
		int getId() {return this->id = id;}
		string getNome() {return this->nome = nome;}
		string getProprietario() {return this->proprietario = proprietario;}
		float getArea() {return this->area = area;}
		
		void setId(int id) {this->id = id;}
		void setNome(string nome) {this->nome = nome;}
		void setProprietario(string proprietario) {this->proprietario = proprietario;}
		void setArea(float area) {this->area = area;}
		
		void imprimir();
};

Propriedade::Propriedade(int id, string nome, string proprietario, float area){
	this->id = id;
	this->nome = nome;
	this->proprietario = proprietario;
	this->area = area;
}

Propriedade::Propriedade(){
	this->id = 0;
	this->nome = "";
	this->proprietario = "";
	this->area = 0.0;
}

void Propriedade::imprimir(){
	cout<<"\nDados Propriedades\n";
	cout<<"Id: "<<this->id<<endl;
	cout<<"Nome: "<<this->nome<<endl;
	cout<<"Proprietario: "<<this->proprietario<<endl;
	cout<<"Area: "<<this->area<<endl;
	
}
