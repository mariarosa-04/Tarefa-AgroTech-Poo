#include <iostream> 
using namespace std;

#include "Categoria.h"
#include "Maquina.h"
#include "Operacao.h"
#include "Operador.h"
#include "Propriedade.h"

int main(){
	//class categoria
	Categoria cat1;
	cat1.imprimir();
	
	Categoria cat2(1, "Categoria 1");
	cat2.imprimir();
	
	cat2.setId(2);
	cat2.setDesc("Categoria Maquinas de Campo");
	cat2.imprimir();
	
	//class maquina
	Maquina maq1;
	maq1.imprimir();
	
	Maquina maq2(1, "Pulverizador", 2, "New Holland", 200, 150000);
	maq2.imprimir();
	
	maq2.setId(2);
	maq2.setModelo("Trator");
	maq2.setCategoria(2);
	maq2.setMarca("John Deere");
	maq2.setPotencia(150);
	maq2.setValor(200000);
	maq2.imprimir();
	
	//class operação
	Operacao op1;
	op1.imprimir();
	
	Operacao op2(1, 1, 1, "06/04/2004", 1, 10.6,10000);
	op2.imprimir();
	
	op2.setId(2);
	op2.setPropriedade(2);
	op2.setOperador(2);
	op2.setData("08/03/2026");
	op2.setMaquina(2);
	op2.setTempo(30.5);
	op2.setConsumo(20000);
	op2.imprimir(); 
	
	//class operador
	Operador ope1;
	ope1.imprimir();
	
	Operador ope2(1, "Maria Eduarda", 21, 1800);
	ope2.imprimir();
	
	ope2.setId(2);
	ope2.setNome("Marcia");
	ope2.setIdade(25);
	ope2.setSalario(4000);
	ope2.imprimir();
	
	//class propriedade
	Propriedade prop1;
	prop1.imprimir();
	
	Propriedade prop2(1,"Sitio", "Eduardo", 5000);
	prop2.imprimir();
	
	prop2.setId(2);
	prop2.setNome("Fazenda");
	prop2.setProprietario("Julio");
	prop2.setArea(6000);
	prop2.imprimir();
	
	
}
