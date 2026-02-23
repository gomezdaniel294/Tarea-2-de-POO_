#include "Persona.cpp"

#include <iostream> 

using namespace std;

class Estudiante : Persona {
	
	private : int carnet ;
	
	// Constructores 
	
	public :
		
		Estudiante () {
		}
		
		Estudiante (int car, string c, string nom, string ape, string dir,string fecha, int tel, bool gen) : Persona (c, nom, ape, dir, fecha, tel, gen){
			
			carnet = car ;
		}
		
			// Set 
	void setcarnet (int car) {
	carnet = car ; }		
	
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
			
			//get 
		
		int getcarnet () {return carnet ; }
		string getcui () { return cui ; }
		string getnombres () { return nombres ; }
		string getapellidos () { return apellidos ; }
		string getdireccion () {return direccion;}
		string getfecha_nacimiento () { return fecha_nacimiento ;}	
		int gettelefono () {return telefono ;}
		bool getgenero () {return genero ;}
			void leer() {
			cout<< "_______________" <<endl;
			cout<<carnet<<","<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<endl;
			}
};
