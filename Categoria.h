class Categoria {
	private:
		int id;
		string descricao;
		
		public:
			Categoria ();
			Categoria(int, string);
			
			int getId() {return this->id;}
			string getDesc() {return this->descricao;}
			
			void setId(int id) {this->id = id;}
			void setDesc(string desc) {this->descricao = desc;}
			
			void imprimir();
};

Categoria::Categoria(int id, string desc){
	this->id = id;
	this->descricao = desc;
}

Categoria::Categoria(){
	this->id = 0;
	this->descricao = "";
}

void Categoria::imprimir(){
	cout<<"\nDados da categoria\n";
	cout<<"Id: "<<this->id<<endl;
	cout<<"Descricao: "<<this->descricao<<endl;
		
	}
