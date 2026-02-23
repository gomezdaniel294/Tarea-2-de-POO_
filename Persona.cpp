#include <iostream>

using namespace std;

class Persona {
	
	//atributos 
	protected : string cui,  nombres, apellidos, direccion, fecha_nacimiento;
	int telefono;
	bool genero;
	
	//Constructor
	protected :
			Persona(){
			
			}
			Persona(string c, string nom, string ape, string dir,string fecha, int tel, bool gen){
				
				cui = c;
				nombres = nom;
				apellidos = ape;
				direccion = dir;
				fecha_nacimiento = fecha;
				telefono = tel;	
				genero = gen ;
				
			}
	
	void crear() ;
	void leer ();
	void actualizar () ;
	void borrar ();
	//retomar video en minuto 7
	
	
} ;
