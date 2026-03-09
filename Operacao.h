class Operacao{
	private:
		int id;
		int propriedade;
		int operador;
		string data;
		int maquina;
		float tempo;
		float consumo;
		
		public:
			Operacao();
			Operacao(int, int, int, string, int, float, float);
			
			int getId(){return this->id;}
			int getPropriedade(){return this->propriedade;}
			int getOperador(){return this->operador;}
			string getData(){return this->data;}
			int getMaquina(){return this->maquina;}
			float getTempo(){return this->tempo;}
			float getConsumo(){return this->consumo;}
			
			void setId(int id) {this->id = id;}
			void setPropriedade(int propriedade) {this->propriedade = propriedade;}
			void setOperador(int operador) {this->operador = operador;}
			void setData(string data) {this->data = data;}
			void setMaquina(int maquina) {this->maquina = maquina;}
			void setTempo(float tempo) {this->tempo = tempo;}
			void setConsumo(float consumo) {this->consumo = consumo;}
			
			
			
			void imprimir();
};

Operacao::Operacao(int id, int propriedade, int operador, string data, int maquina, float tempo, float consumo){
	this->id = id;
	this->propriedade = propriedade;
	this->operador = operador;
	this->data = data;
	this->maquina = maquina;
	this->tempo = tempo;
	this->consumo = consumo;
}

Operacao::Operacao(){
	this->id = 0;
	this->propriedade = 0;
	this->operador = 0;
	this->data = "";
	this->maquina = 0;
	this->tempo = 0.0;
	this->consumo = 0.0;
}

void Operacao::imprimir(){
	cout<<"\nDados da Operação\n";
	cout<<"Id: "<<this->id<<endl;
	cout<<"Propriedade: "<<this->propriedade<<endl;
	cout<<"Operador: "<<this->operador<<endl;
	cout<<"Data: "<<this->data<<endl;
	cout<<"Maquina: "<<this->maquina<<endl;
	cout<<"Tempo: "<<this->tempo<<endl;
	cout<<"Consumo: "<<this->consumo<<endl;
	
}
