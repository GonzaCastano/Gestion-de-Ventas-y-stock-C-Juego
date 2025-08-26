#ifndef EMPLEADO_H_INCLUDED
#define EMPLEADO_H_INCLUDED
class Empleado{
private:
    char nombre[30];
    char apellido[30];
    char Dni[9];
    int idEmpleado;
    Fecha fechaIngreso;
    bool estado;
public:
    void setnombre(const char* n){strcpy(nombre,n);}
    void setapellido(const char* a){strcpy(apellido,a);}
    void setDni(const char *d){strcpy(Dni,d);}
    void setidEmpleado(int e){idEmpleado=e;}
    void setEstado(bool t){(estado=t);}
    void setFechaIngreso(Fecha f){fechaIngreso=f;}

    const char *getNombre(){return nombre;}
    const char *getApellido(){return apellido;}
    const char *getDni(){return Dni;}
    int getidEmpleado(){return idEmpleado;}
    bool getEstado(){return estado;}
    Fecha getFechaIngreso(){return fechaIngreso;}

    void Cargar();
    void Mostrar();

       bool operator ==(const char *NDni){
    if(strcmp(Dni,NDni)==0){
        return true;
    }else{
    return false;
    }
    }


};

void Empleado::Cargar(){
cout<<"INGRESE SU NOMBRE : ";
cargarCadena(nombre,29);

cout<<"INGRESE SU APELLIDO : ";
cargarCadena(apellido,29);


Fecha hoy, obj;
    bool validacion = false;

    while (!validacion) {
        cout<<"FECHA DE INGRESO "<<endl;
        obj.Cargar();
        if (obj.getAnio() < hoy.getAnio() ||
            (obj.getAnio() == hoy.getAnio() && obj.getMes() < hoy.getMes()) ||
            (obj.getAnio() == hoy.getAnio() && obj.getMes() == hoy.getMes() && obj.getDia() <= hoy.getDia())) {
            validacion = true;
        } else {
            cout << "LA FECHA INGRESADA ES POSTERIOR A LA DE HOY. POR FAVOR, INGRESE UNA NUEVA FECHA." << endl;
        }
    }

    setFechaIngreso(obj);
do{
cout<<"NUMERO DE DNI (SIN PUNTO Y SIN ESPACIO ): ";
cargarCadena(Dni,8);
}while(buscarDni(Dni)==false);
do{
cout<<"ID DE EMPLEADO :";
cin>>idEmpleado;
}while(idEmpleadoExiste(idEmpleado)==false);
estado=true;
}
void Empleado::Mostrar(){
if(getEstado()==true){
cout<<"NOMBRE : "<<nombre<<endl;
cout<<"APELLIDO : "<<apellido<<endl;
cout<<"NUMERO DE DNI : "<<Dni<<endl;
cout<<"ID DE "<<nombre<<" ES : "<<idEmpleado<<endl;
cout<<"FECHA QUE INGRESO "<<endl;
fechaIngreso.Mostrar();
}
}


#endif // EMPLEADO_H_INCLUDED
