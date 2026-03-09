class Maquina{
	private:
		int id;
		string modelo;
		int categoria;
		string marca;
		float potencia;
		float valor;
		
		public:
			Maquina();
			Maquina(int, string, int, string, float, float);
			
			int getId(){return this->id;}
			string getModelo(){return this->modelo;}
			int getCategoria(){return this->categoria;}
			string getMarca(){return this->marca;}
			float getPotencia(){return this->potencia;}
			float getValor(){return this->valor;}
			
			void setId(int id) {this->id = id;}
			void setModelo(string modelo) {this->modelo = modelo;}
			void setCategoria(int categoria) {this->categoria = categoria;}
			void setMarca(string marca) {this->marca = marca;}
			void setPotencia(float potencia) {this->potencia = potencia;}
			void setValor(float valor) {this->valor = valor;}
			
			void imprimir();
};

Maquina::Maquina(int id, string modelo, int categoria, string marca, float potencia, float valor){
	this->id = id;
	this->modelo = modelo;
	this->categoria = categoria;
	this->marca = marca;
	this->potencia = potencia;
	this->valor = valor;
}

Maquina::Maquina(){
	this->id = 0;
	this->modelo = "";
	this->categoria = 0;
	this->marca = "";
	this->potencia = 0.0;
	this->valor = 0.0;
}

void Maquina::imprimir(){
	cout<<"\nDados da Maquina\n";
	cout<<"Id: "<<this->id<<endl;
	cout<<"Modelo: "<<this->modelo<<endl;
	cout<<"Categoria: "<<this->categoria<<endl;
	cout<<"Marca: "<<this->marca<<endl;
	cout<<"Potencia: "<<this->potencia<<endl;
	cout<<"Valor: "<<this->valor<<endl;
	
}
