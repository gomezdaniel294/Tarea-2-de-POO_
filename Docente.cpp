#include "Persona.cpp"

#include <iostream>

using namespace std;

class Docente : Persona {

	private : string codigo, nit, profesion ;
	float salario ;
	
	//Consutructor 
	public :
		Docente () {
		}
		Docente (string cod, string n, string prof, float sal, string c, string nom, string ape, string dir,string fecha, int tel, bool gen) : Persona (c, nom, ape, dir, fecha, tel, gen){
			
			codigo = cod ;
			nit = n ;
			profesion = prof ;
			salario = sal ;
				
		}
		// Todos los Set 
		void setcui (string c) {
		cui = c ;}
		
		void setnombres (string nom) {
		nombres = nom ;}
		
		void setapellidos (string ape) {
		apellidos = ape ;}
	
		void setdireccion (string dir) {
		direccion = dir ; }
		
		void setfecha_nacimiento (string fecha) {
		fecha_nacimiento = fecha ; }
		
		void settelefono (int tel) {
		telefono = tel ;}
		
		void setgenero (bool gen) {
			genero = gen ; }
		
		void setcodigo (string cod) {
		codigo = cod ;}
		
		void setnit (string n) {
		nit = n ; }
		
		void setprofesion (string prof) {
		profesion = prof ; }
		
		void setsalario (float sal) {
		salario = sal ;}
	
	// Get
		string getcui () { return cui ; }
		string getnombres () { return nombres ; }
		string getapellidos () { return apellidos ; }
		string getdireccion () {return direccion;}
		string getfecha_nacimiento () { return fecha_nacimiento ;}	
		int gettelefono () {return telefono ;}
		bool getgenero () {return genero ;}
		string getcodigo () {return codigo;}
		string getnit () {return nit;}
		string getprofesion () {return profesion; }
		float getsalario () {return salario; }
		
		void leer () {
			
			cout<< "_______________" <<endl;
			cout<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<profesion<<salario<<nit<<codigo<<endl;
		}
		
};
